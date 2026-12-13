// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: FUN_004045d0
// address: 0x4045d0
// body: available
// range: 0x4045d0-0x4046e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404654 to 0x414700 FUN_00414700 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x404684 to 0x4143d0 FUN_004143d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40469c to 0x414700 FUN_00414700 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4046b4 to 0x414700 FUN_00414700 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4046c0 to 0x414810 FUN_00414810 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004045d0(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  iVar1 = strncmp("tcp:",param_1,4);
  if (iVar1 == 0) {
    lVar3 = strtol(param_1 + 4,(char **)0x0,10);
    if (DAT_0042a740 < 1) {
      uVar2 = FUN_00414810(lVar3,1);
      return uVar2;
    }
    uVar2 = FUN_004143d0();
    return uVar2;
  }
  iVar1 = strncmp(param_1,"local:",6);
  if (iVar1 == 0) {
    uVar2 = FUN_00414700(param_1 + 6,0,1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"localabstract:",0xe);
  if (iVar1 == 0) {
    uVar2 = FUN_00414700(param_1 + 0xe,0,1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"localfilesystem:",0x10);
  if (iVar1 == 0) {
    uVar2 = FUN_00414700(param_1 + 0x10,2,1);
    return uVar2;
  }
  printf("unknown local portname \'%s\'\n",param_1);
  return 0xffffffff;
}

