// 功能：system：读取 VcdmSoftwareVersion。
// rea decompile_all
// name: mmi::system::getVcdmSoftwareVersion
// address: 0x1ba900
// body: available
// range: 0x1ba900-0x1bab23 inclusive
// range: 0x1bab68-0x1bab77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::getVcdmSoftwareVersion(std::__cxx11::string&) */

bool mmi::system::getVcdmSoftwareVersion(string *param_1)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  istream *piVar5;
  undefined8 uVar6;
  string asStack_2a0 [32];
  string asStack_280 [32];
  ifstream aiStack_260 [528];
  string asStack_50 [32];
  string asStack_30 [32];
  char *local_10;
  char local_1;
  
  local_10 = "/app/etc/build_fingerprint.txt";
  std::ifstream::ifstream(aiStack_260,"/app/etc/build_fingerprint.txt",8);
                    /* try { // try from 001ba934 to 001ba973 has its CatchHandler @ 001bab54 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 == '\x01') {
    std::__cxx11::string::string(asStack_280);
    local_1 = '\0';
    do {
                    /* try { // try from 001ba990 to 001ba9c3 has its CatchHandler @ 001bab44 */
      piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_260,asStack_280);
      bVar3 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
      if (!bVar3) break;
      FUN_001ba82c(asStack_2a0,asStack_280);
      cVar2 = std::__cxx11::string::empty(asStack_2a0);
      if (cVar2 == '\0') {
                    /* try { // try from 001ba9f8 to 001baa27 has its CatchHandler @ 001bab34 */
        iVar4 = std::__cxx11::string::compare(asStack_2a0,0,0x11,"MMI_VCDM_VERSION=");
        if (iVar4 == 0) {
          std::__cxx11::string::substr((ulong)asStack_2a0,0x11);
                    /* try { // try from 001baa34 to 001baa37 has its CatchHandler @ 001bab24 */
          FUN_001ba82c(asStack_50,asStack_30);
          std::__cxx11::string::operator=(param_1,asStack_50);
          std::__cxx11::string::~string(asStack_50);
          std::__cxx11::string::~string(asStack_30);
          local_1 = '\x01';
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 0;
      }
      std::__cxx11::string::~string(asStack_2a0);
    } while ((iVar4 == 0) || (iVar4 == 2));
                    /* try { // try from 001baa90 to 001bab07 has its CatchHandler @ 001bab44 */
    std::ifstream::close();
    puVar1 = PTR_s_system_file_001f60b8;
    bVar3 = local_1 == '\0';
    if (bVar3) {
      _mmi_vlog(3,PTR_s_system_file_001f60b8,0x42,"Vcdm version not found in %s",local_10);
    }
    else {
      uVar6 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(6,puVar1,0x3f,"Found vcdm version: %s",uVar6);
    }
    bVar3 = !bVar3;
    std::__cxx11::string::~string(asStack_280);
  }
  else {
    _mmi_vlog(3,PTR_s_system_file_001f60b8,0x2a,"Failed to open file %s",local_10);
    bVar3 = false;
  }
  std::ifstream::~ifstream(aiStack_260);
  return bVar3;
}

