// 功能：system：读取 RootFsVersion。
// rea decompile_all
// name: mmi::system::getRootFsVersion
// address: 0x1baf70
// body: available
// range: 0x1baf70-0x1bb303 inclusive
// range: 0x1bb358-0x1bb367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::getRootFsVersion(std::__cxx11::string&, unsigned int&) */

undefined8 mmi::system::getRootFsVersion(string *param_1,uint *param_2)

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
  
  local_10 = "/etc/build_fingerprint.txt";
  std::ifstream::ifstream(aiStack_288,"/etc/build_fingerprint.txt",8);
                    /* try { // try from 001bafa8 to 001bafe7 has its CatchHandler @ 001bb344 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 == '\x01') {
    std::__cxx11::string::string(asStack_2a8);
    local_1 = '\0';
    local_2 = '\0';
    do {
                    /* try { // try from 001bb008 to 001bb03b has its CatchHandler @ 001bb334 */
      piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_288,asStack_2a8);
      bVar3 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
      if (!bVar3) break;
      FUN_001ba82c(asStack_2f0,asStack_2a8);
      cVar2 = std::__cxx11::string::empty(asStack_2f0);
      if (cVar2 == '\0') {
                    /* try { // try from 001bb070 to 001bb09f has its CatchHandler @ 001bb324 */
        iVar4 = std::__cxx11::string::compare(asStack_2f0,0,0x10,"MMI_SOC_VERSION=");
        if (iVar4 == 0) {
          std::__cxx11::string::substr((ulong)asStack_2f0,0x10);
                    /* try { // try from 001bb0ac to 001bb0af has its CatchHandler @ 001bb304 */
          FUN_001ba82c(asStack_78,asStack_58);
          std::__cxx11::string::operator=(param_1,asStack_78);
          std::__cxx11::string::~string(asStack_78);
          std::__cxx11::string::~string(asStack_58);
          local_1 = '\x01';
        }
        else {
                    /* try { // try from 001bb0f4 to 001bb123 has its CatchHandler @ 001bb324 */
          iVar4 = std::__cxx11::string::compare(asStack_2f0,0,0x12,"MMI_SOC_BUILDDATE=");
          if (iVar4 == 0) {
            std::__cxx11::string::substr((ulong)asStack_2f0,0x12);
                    /* try { // try from 001bb130 to 001bb133 has its CatchHandler @ 001bb314 */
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
                    /* try { // try from 001bb208 to 001bb2e7 has its CatchHandler @ 001bb334 */
    std::ifstream::close();
    puVar1 = PTR_s_system_file_001f60b8;
    if ((local_1 == '\0') || (local_2 == '\0')) {
      if (local_1 != '\x01') {
        _mmi_vlog(3,PTR_s_system_file_001f60b8,0x98,"Soc version not found in %s",local_10);
      }
      if (local_2 != '\x01') {
        _mmi_vlog(3,PTR_s_system_file_001f60b8,0x99,"Soc build date not found in %s",local_10);
      }
      uVar6 = 0;
    }
    else {
      uVar6 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,puVar1,0x95,"Found soc version: %s, build date: %u",uVar6,*param_2);
      uVar6 = 1;
    }
    std::__cxx11::string::~string(asStack_2a8);
  }
  else {
    _mmi_vlog(3,PTR_s_system_file_001f60b8,0x77,"Failed to open file %s",local_10);
    uVar6 = 0;
  }
  std::ifstream::~ifstream(aiStack_288);
  return uVar6;
}

