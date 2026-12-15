// 功能：功能未能确认；记录 mmiStorage 日志“Failed to initialize MMI Storage”。
// rea decompile_all
// name: mmi::utils::MmiStorage::init
// address: 0x11d71c
// body: available
// range: 0x11d71c-0x11d98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::init(std::__cxx11::string const&) */

int mmi::utils::MmiStorage::init(string *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *__filename;
  string asStack_28 [36];
  int local_4;
  
  if (MmiStorageImpl::mInitialized == '\0') {
    cVar1 = std::__cxx11::string::empty(param_1);
    if (cVar1 == '\0') {
      std::operator+("/userdata/",param_1);
      std::__cxx11::string::operator=((string *)MmiStorageImpl::mFilePath_abi_cxx11_,asStack_28);
      std::__cxx11::string::~string(asStack_28);
      local_4 = MmiStorageImpl::loadFromFile();
      if (local_4 == 0) {
        MmiStorageImpl::mInitialized = '\x01';
        uVar3 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(6,"mmiStorage",0x47,"MMI Storage initialized successfully: %s",uVar3);
      }
      else {
        _mmi_vlog(3,"mmiStorage",0x49,"Failed to initialize MMI Storage");
        __filename = (char *)std::__cxx11::string::c_str
                                       ((string *)MmiStorageImpl::mFilePath_abi_cxx11_);
        iVar2 = ::remove(__filename);
        if (iVar2 != 0) {
          uVar3 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(3,"mmiStorage",0x54,"Failed to remove file:%s",uVar3);
          return 99;
        }
        uVar3 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(6,"mmiStorage",0x4b,"Successfully remove file:%s",uVar3);
        local_4 = MmiStorageImpl::loadFromFile();
        if (local_4 == 0) {
          MmiStorageImpl::mInitialized = '\x01';
          uVar3 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(6,"mmiStorage",0x4f,"MMI Storage initialized successfully: %s",uVar3);
        }
        else {
          uVar3 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(3,"mmiStorage",0x51,"Failed to remove file:%s",uVar3);
        }
      }
    }
    else {
      _mmi_vlog(3,"mmiStorage",0x3e,"Invalid file name");
      local_4 = 99;
    }
  }
  else {
    _mmi_vlog(3,"mmiStorage",0x39,"MMI Storage already initialized");
    local_4 = 99;
  }
  return local_4;
}

