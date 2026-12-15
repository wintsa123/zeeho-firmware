// 功能：system：读取 AppVersion。
// rea decompile_all
// name: mmi::system::getAppVersion
// address: 0x1bab78
// body: available
// range: 0x1bab78-0x1baf0b inclusive
// range: 0x1baf60-0x1baf6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::getAppVersion(std::__cxx11::string&, unsigned int&) */

undefined8 mmi::system::getAppVersion(string *param_1,uint *param_2)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  istream *piVar5;
  char *__nptr;
  undefined8 uVar6;
  string asStack_2f0 [32];
  string asStack_2d0 [32];
  char *local_2b0;
  string asStack_2a8 [32];
  ifstream aiStack_288 [528];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  ulong local_18;
  char *local_10;
  char local_2;
  char local_1;
  
  local_10 = "/app/etc/build_fingerprint.txt";
  std::ifstream::ifstream(aiStack_288,"/app/etc/build_fingerprint.txt",8);
                    /* try { // try from 001babb0 to 001babef has its CatchHandler @ 001baf4c */
  cVar2 = std::ifstream::is_open();
  if (cVar2 == '\x01') {
    std::__cxx11::string::string(asStack_2a8);
    local_1 = '\0';
    local_2 = '\0';
    do {
                    /* try { // try from 001bac10 to 001bac43 has its CatchHandler @ 001baf3c */
      piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_288,asStack_2a8);
      bVar3 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
      if (!bVar3) break;
      FUN_001ba82c(asStack_2f0,asStack_2a8);
      cVar2 = std::__cxx11::string::empty(asStack_2f0);
      if (cVar2 == '\0') {
                    /* try { // try from 001bac78 to 001baca7 has its CatchHandler @ 001baf2c */
        iVar4 = std::__cxx11::string::compare(asStack_2f0,0,0x10,"MMI_APP_VERSION=");
        if (iVar4 == 0) {
          std::__cxx11::string::substr((ulong)asStack_2f0,0x10);
                    /* try { // try from 001bacb4 to 001bacb7 has its CatchHandler @ 001baf0c */
          FUN_001ba82c(asStack_78,asStack_58);
          std::__cxx11::string::operator=(param_1,asStack_78);
          std::__cxx11::string::~string(asStack_78);
          std::__cxx11::string::~string(asStack_58);
          local_1 = '\x01';
        }
        else {
                    /* try { // try from 001bacfc to 001bad2b has its CatchHandler @ 001baf2c */
          iVar4 = std::__cxx11::string::compare(asStack_2f0,0,0x12,"MMI_APP_BUILDDATE=");
          if (iVar4 == 0) {
            std::__cxx11::string::substr((ulong)asStack_2f0,0x12);
                    /* try { // try from 001bad38 to 001bad3b has its CatchHandler @ 001baf1c */
            FUN_001ba82c(asStack_2d0,asStack_38);
            std::__cxx11::string::~string(asStack_38);
            __nptr = (char *)std::__cxx11::string::c_str(asStack_2d0);
            local_18 = strtoul(__nptr,&local_2b0,10);
            if ((*local_2b0 == '\0') &&
               (cVar2 = std::__cxx11::string::empty(asStack_2d0), cVar2 != '\x01')) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if (bVar3) {
              *param_2 = (uint)local_18;
              local_2 = '\x01';
            }
            std::__cxx11::string::~string(asStack_2d0);
          }
        }
        if ((local_1 == '\0') || (local_2 == '\0')) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 0;
      }
      std::__cxx11::string::~string(asStack_2f0);
    } while ((iVar4 == 0) || (iVar4 == 2));
                    /* try { // try from 001bae10 to 001baeef has its CatchHandler @ 001baf3c */
    std::ifstream::close();
    puVar1 = PTR_s_system_file_001f60b8;
    if ((local_1 == '\0') || (local_2 == '\0')) {
      if (local_1 != '\x01') {
        _mmi_vlog(3,PTR_s_system_file_001f60b8,0x6d,"App version not found in %s",local_10);
      }
      if (local_2 != '\x01') {
        _mmi_vlog(3,PTR_s_system_file_001f60b8,0x6e,"App build date not found in %s",local_10);
      }
      uVar6 = 0;
    }
    else {
      uVar6 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,puVar1,0x6a,"Found app version: %s, build date: %u",uVar6,*param_2);
      uVar6 = 1;
    }
    std::__cxx11::string::~string(asStack_2a8);
  }
  else {
    _mmi_vlog(3,PTR_s_system_file_001f60b8,0x4b,"Failed to open file %s",local_10);
    uVar6 = 0;
  }
  std::ifstream::~ifstream(aiStack_288);
  return uVar6;
}

