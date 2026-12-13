// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、system 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::extractTar
// address: 0x159db0
// body: available
// range: 0x159db0-0x159f57 inclusive
// range: 0x159fac-0x159fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::extractTar(std::__cxx11::string const&, std::__cxx11::string
   const&) */

bool __thiscall
mmi::theme::ThemeManagerService::extractTar
          (ThemeManagerService *this,string *param_1,string *param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [36];
  int local_4;
  
  std::operator+("mkdir -p ",param_2);
  pcVar4 = (char *)std::__cxx11::string::c_str(asStack_88);
                    /* try { // try from 00159de8 to 00159e57 has its CatchHandler @ 00159f98 */
  iVar3 = system(pcVar4);
  puVar1 = PTR_s_Theme_00197260;
  if (iVar3 == 0) {
    std::operator+("tar -xf \"",param_1);
                    /* try { // try from 00159e6c to 00159e6f has its CatchHandler @ 00159f78 */
    std::operator+(asStack_28,"\" -C \"");
                    /* try { // try from 00159e80 to 00159e83 has its CatchHandler @ 00159f68 */
    std::operator+(asStack_48,param_2);
                    /* try { // try from 00159e98 to 00159e9b has its CatchHandler @ 00159f58 */
    std::operator+(asStack_68,"\"");
    std::__cxx11::string::~string(asStack_68);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_28);
    puVar1 = PTR_s_Theme_00197260;
    uVar5 = std::__cxx11::string::c_str(asStack_a8);
                    /* try { // try from 00159ee8 to 00159f33 has its CatchHandler @ 00159f88 */
    _mmi_vlog(6,puVar1,0x1c0,"Executing: %s",uVar5);
    pcVar4 = (char *)std::__cxx11::string::c_str(asStack_a8);
    local_4 = system(pcVar4);
    sync();
    bVar2 = local_4 == 0;
    if (!bVar2) {
      _mmi_vlog(3,PTR_s_Theme_00197260,0x1c5,"Failed to extract tar file. Return code: %d",local_4);
    }
    std::__cxx11::string::~string(asStack_a8);
  }
  else {
    uVar5 = std::__cxx11::string::c_str(param_2);
    _mmi_vlog(3,puVar1,0x1b5,"Failed to create directory: %s",uVar5);
    bVar2 = false;
  }
  std::__cxx11::string::~string(asStack_88);
  return bVar2;
}

