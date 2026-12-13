// 功能：功能未能确认；可见对 __dynamic_cast 的调用。
// rea decompile_all
// name: FUN_0029dabc
// address: 0x29dabc
// body: available
// range: 0x29dabc-0x29dc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29db14 to 0x29ee74 FUN_0029ee74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29db4c to 0x29ef68 FUN_0029ef68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29db84 to 0x29f05c FUN_0029f05c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29dbbc to 0x29f150 FUN_0029f150 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29dbf4 to 0x29f244 FUN_0029f244 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029dabc(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar1 = __dynamic_cast(param_2,&QSGGeometryNode::typeinfo,&QSGSimpleRectNode::typeinfo,0);
  if (lVar1 != 0) {
    uVar2 = FUN_0029ee74(param_1,0,lVar1);
    return uVar2;
  }
  lVar1 = __dynamic_cast(param_2,&QSGGeometryNode::typeinfo,&QSGSimpleTextureNode::typeinfo,0);
  if (lVar1 != 0) {
    uVar2 = FUN_0029ef68(param_1,1,lVar1);
    return uVar2;
  }
  lVar1 = __dynamic_cast(param_2,&QSGGeometryNode::typeinfo,&QSGNinePatchNode::typeinfo,0);
  if (lVar1 != 0) {
    uVar2 = FUN_0029f05c(param_1,6,lVar1);
    return uVar2;
  }
  lVar1 = __dynamic_cast(param_2,&QSGGeometryNode::typeinfo,&QSGRectangleNode::typeinfo,0);
  if (lVar1 != 0) {
    uVar2 = FUN_0029f150(param_1,7,lVar1);
    return uVar2;
  }
  lVar1 = __dynamic_cast(param_2,&QSGGeometryNode::typeinfo,&QSGImageNode::typeinfo,0);
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0029f244(param_1,8,lVar1);
  return uVar2;
}

