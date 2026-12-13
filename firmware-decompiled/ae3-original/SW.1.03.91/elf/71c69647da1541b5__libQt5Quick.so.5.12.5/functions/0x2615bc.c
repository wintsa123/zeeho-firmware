// 功能：功能未能确认；可见对 enterGeometryNode、visitChildren 的调用。
// rea decompile_all
// name: QSGNodeUpdater::visitNode
// address: 0x2615bc
// body: available
// range: 0x2615bc-0x261727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26167c to 0x20a5f0 QSGNodeUpdater::leaveGeometryNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2616a8 to 0x2093f0 QSGNodeUpdater::leaveRenderNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2616d4 to 0x204df0 QSGNodeUpdater::leaveClipNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x261700 to 0x20f560 QSGNodeUpdater::leaveOpacityNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x261714 to 0x20d2d0 QSGNodeUpdater::visitChildren (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGNodeUpdater::visitNode(QSGNode*) */

void __thiscall QSGNodeUpdater::visitNode(QSGNodeUpdater *this,QSGNode *param_1)

{
  char cVar1;
  
  if (*(int *)(this + 0x30) == 0) {
    return;
  }
  cVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (cVar1 != '\0') {
    return;
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    enterGeometryNode(this,(QSGGeometryNode *)param_1);
    visitChildren(this,param_1);
    leaveGeometryNode((QSGGeometryNode *)this);
    return;
  case 2:
    (**(code **)(*(long *)this + 0x20))(this,param_1);
    visitChildren(this,param_1);
                    /* WARNING: Could not recover jumptable at 0x00261650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x28))(this,param_1);
    return;
  case 3:
    enterClipNode(this,(QSGClipNode *)param_1);
    visitChildren(this,param_1);
    leaveClipNode(this,(QSGClipNode *)param_1);
    return;
  case 4:
    enterOpacityNode(this,(QSGOpacityNode *)param_1);
    visitChildren(this,param_1);
    leaveOpacityNode(this,(QSGOpacityNode *)param_1);
    return;
  default:
    visitChildren(this,param_1);
    return;
  case 6:
    enterRenderNode(this,(QSGRenderNode *)param_1);
    visitChildren(this,param_1);
    leaveRenderNode((QSGRenderNode *)this);
    return;
  }
}

