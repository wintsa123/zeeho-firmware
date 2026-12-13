// 功能：NetManagerService：清除 Directory。
// rea decompile_all
// name: mmi::net::NetManagerService::clearDirectory
// address: 0x1660b0
// body: available
// range: 0x1660b0-0x16626f inclusive
// range: 0x166294-0x16629f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::clearDirectory(std::__cxx11::string const&) */

undefined8 __thiscall
mmi::net::NetManagerService::clearDirectory(NetManagerService *this,string *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  string asStack_f0 [32];
  undefined1 auStack_d0 [16];
  uint local_c0;
  string asStack_50 [32];
  string asStack_30 [32];
  dirent *local_10;
  DIR *local_8;
  
  pcVar2 = (char *)std::__cxx11::string::c_str(param_1);
  local_8 = opendir(pcVar2);
  if (local_8 == (DIR *)0x0) {
    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x220,"opendir failed");
    uVar3 = 0;
  }
  else {
    std::__cxx11::string::string(asStack_f0);
                    /* try { // try from 00166118 to 0016619b has its CatchHandler @ 00166280 */
    while (local_10 = readdir(local_8), local_10 != (dirent *)0x0) {
      iVar1 = strcmp(local_10->d_name,".");
      if ((iVar1 != 0) && (iVar1 = strcmp(local_10->d_name,".."), iVar1 != 0)) {
        std::operator+(param_1,"/");
                    /* try { // try from 001661b0 to 001661b3 has its CatchHandler @ 00166270 */
        std::operator+(asStack_30,local_10->d_name);
        std::__cxx11::string::operator=(asStack_f0,asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::__cxx11::string::~string(asStack_30);
        uVar3 = std::__cxx11::string::c_str(asStack_f0);
        iVar1 = FUN_00182290(uVar3,auStack_d0);
        if (iVar1 != -1) {
          if ((local_c0 & 0xf000) == 0x4000) {
                    /* try { // try from 0016621c to 0016625b has its CatchHandler @ 00166280 */
            removeDirRecursive(this,asStack_f0);
          }
          else if ((local_c0 & 0xf000) == 0x8000) {
            pcVar2 = (char *)std::__cxx11::string::c_str(asStack_f0);
            remove(pcVar2);
          }
        }
      }
    }
    closedir(local_8);
    uVar3 = 1;
    std::__cxx11::string::~string(asStack_f0);
  }
  return uVar3;
}

