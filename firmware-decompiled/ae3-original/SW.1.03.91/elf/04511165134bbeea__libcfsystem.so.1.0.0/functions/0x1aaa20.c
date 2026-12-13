// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::system::SystemManagerService::judgeUsbMode
// address: 0x1aaa20
// body: available
// range: 0x1aaa20-0x1aac53 inclusive
// range: 0x1aacbc-0x1aacc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::judgeUsbMode() */

void mmi::system::SystemManagerService::judgeUsbMode(void)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *__s1;
  char *__s2;
  code *pcVar6;
  string asStack_80 [32];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_60 [16]
  ;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [3];
  char local_5;
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 001aaa48 to 001aaa4b has its CatchHandler @ 001aac54 */
  std::__cxx11::string::string(asStack_50,"usb_host",aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 001aaa64 to 001aaa67 has its CatchHandler @ 001aaca8 */
  mmi::utils::getConfigStorage(false,false);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_60);
  pcVar6 = *(code **)(*plVar3 + 0x10);
  std::allocator<char>::allocator();
                    /* try { // try from 001aaa98 to 001aaa9b has its CatchHandler @ 001aac78 */
  std::__cxx11::string::string(asStack_28,"usb_mode",aaStack_8);
                    /* try { // try from 001aaab0 to 001aaab3 has its CatchHandler @ 001aac68 */
  local_4 = (*pcVar6)(plVar3,asStack_28,asStack_50);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  if (local_4 == 0) {
    mmi::utils::UsbUtils::readUSBMode_abi_cxx11_();
    puVar1 = PTR_s_SystemService_001f6028;
    uVar4 = std::__cxx11::string::c_str(asStack_80);
    uVar5 = std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 001aab50 to 001aac17 has its CatchHandler @ 001aac88 */
    _mmi_vlog(6,puVar1,0x41e,"currentMode: %s, targetUsbMode: %s",uVar4,uVar5);
    __s1 = (char *)std::__cxx11::string::c_str(asStack_80);
    __s2 = (char *)std::__cxx11::string::c_str(asStack_50);
    iVar2 = strcmp(__s1,__s2);
    puVar1 = PTR_s_SystemService_001f6028;
    if (iVar2 != 0) {
      uVar4 = std::__cxx11::string::c_str(asStack_80);
      uVar5 = std::__cxx11::string::c_str(asStack_50);
      _mmi_vlog(6,puVar1,0x420,"Switch usb mode %s -> %s",uVar4,uVar5);
      local_5 = mmi::utils::UsbUtils::writeUSBMode(asStack_50);
      if (local_5 != '\x01') {
        _mmi_vlog(3,PTR_s_SystemService_001f6028,0x423,"Failed to switch usb mode");
      }
    }
    std::__cxx11::string::~string(asStack_80);
  }
  else {
                    /* try { // try from 001aaaf4 to 001aab0b has its CatchHandler @ 001aac98 */
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x418,"Failed to get usb mode");
  }
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_60);
  std::__cxx11::string::~string(asStack_50);
  return;
}

