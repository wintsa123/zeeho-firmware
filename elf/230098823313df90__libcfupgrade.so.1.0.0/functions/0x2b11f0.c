// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、allocator 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::ensureDirectoryExists
// address: 0x2b11f0
// body: available
// range: 0x2b11f0-0x2b138f inclusive
// range: 0x2b13b4-0x2b13bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::ensureDirectoryExists(std::__cxx11::string) */

undefined8 mmi::upgrade::UpgradeUtils::ensureDirectoryExists(string *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined1 auStack_a8 [16];
  uint local_98;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  uVar3 = std::__cxx11::string::c_str(param_1);
  iVar2 = FUN_002da180(uVar3,auStack_a8);
  if (iVar2 == 0) {
    if ((local_98 & 0x4000) == 0) {
      uVar3 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"UpgradeUtils",0x463,"%s exists but is not a directory",uVar3);
      return 0;
    }
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"UpgradeUtils",0x466,"Directory already exists: %s",uVar3);
  }
  else {
    pcVar4 = (char *)std::__cxx11::string::c_str(param_1);
    std::allocator<char>::allocator();
                    /* try { // try from 002b1254 to 002b1257 has its CatchHandler @ 002b13a0 */
    std::__cxx11::string::string(asStack_28,pcVar4,aaStack_8);
                    /* try { // try from 002b1260 to 002b1263 has its CatchHandler @ 002b1390 */
    cVar1 = mkdir_p(asStack_28,0x1ed);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    if (cVar1 != '\0') {
      uVar3 = std::__cxx11::string::c_str(param_1);
      piVar5 = __errno_location();
      pcVar4 = strerror(*piVar5);
      _mmi_vlog(3,"UpgradeUtils",0x45d,"Failed to create directory %s: %s",uVar3,pcVar4);
      return 0;
    }
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"UpgradeUtils",0x460,"Created directory: %s",uVar3);
  }
  return 1;
}

