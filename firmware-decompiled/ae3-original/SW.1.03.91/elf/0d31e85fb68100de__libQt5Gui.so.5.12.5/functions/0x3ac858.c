// 功能：QOpenGL2PaintEngineEx：设置 状态。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::setState
// address: 0x3ac858
// body: available
// range: 0x3ac858-0x3ac96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ac96c to 0x3ac7cc FUN_003ac7cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::setState(QPainterState*) */

void __thiscall QOpenGL2PaintEngineEx::setState(QOpenGL2PaintEngineEx *this,QPainterState *param_1)

{
  QPainterState *pQVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x18);
  pQVar1 = (QPainterState *)FUN_003b0e98();
  QPaintEngineEx::setState((QPaintEngineEx *)this,param_1);
  if (((byte)param_1[0x1c8] & 1) == 0) {
    if ((((((((((param_1 == pQVar1) || ((char)pQVar1[0x1c8] < '\0')) &&
              ((**(code **)(*(long *)this + 0x120))(this), param_1 == pQVar1)) ||
             (((byte)pQVar1[0x1c8] >> 4 & 1) != 0)) &&
            (*(undefined1 *)(lVar2 + 0x23b) = 1, param_1 == pQVar1)) ||
           (((byte)pQVar1[0x1c8] >> 5 & 1) != 0)) &&
          (*(undefined1 *)(lVar2 + 0x23c) = 1, param_1 == pQVar1)) ||
         (((byte)pQVar1[0x1c8] >> 6 & 1) != 0)) &&
        (*(undefined1 *)(lVar2 + 0x23f) = 1, param_1 == pQVar1)) || (((byte)pQVar1[0x1c9] & 1) != 0)
       ) {
      if ((pQVar1 == (QPainterState *)0x0 || param_1 == pQVar1) ||
         (((byte)pQVar1[0x1c8] >> 3 & 1) == 0)) {
        FUN_003ac7cc(lVar2);
        return;
      }
      FUN_003abd0c(lVar2);
                    /* WARNING: Could not recover jumptable at 0x003ac958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(lVar2 + 0x200) + 0x58))(0x203);
      return;
    }
  }
  else {
    param_1[0x1c8] = (QPainterState)((byte)param_1[0x1c8] & 0xfe);
  }
  return;
}

