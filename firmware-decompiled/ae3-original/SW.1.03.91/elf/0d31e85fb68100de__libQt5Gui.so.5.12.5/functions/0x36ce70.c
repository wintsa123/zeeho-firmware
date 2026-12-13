// 功能：功能未能确认；可见对 arcPoints 的调用。
// rea decompile_all
// name: QTriangulatingStroker::endCap
// address: 0x36ce70
// body: available
// range: 0x36cd54-0x36ce9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36ce98 to 0x36d8e0 FUN_0036d8e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::endCap(double const*) */

void QTriangulatingStroker::endCap(double *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 local_410;
  undefined1 *local_408;
  undefined1 auStack_400 [1024];
  
  if (*(int *)((long)param_1 + 0x5c) == 0x10) {
    FUN_0036d8e0(*(float *)((long)param_1 + 0x1c) + *(float *)(param_1 + 2),
                 *(float *)((long)param_1 + 0x14) - *(float *)(param_1 + 3));
    return;
  }
  if (*(int *)((long)param_1 + 0x5c) != 0x20) {
    return;
  }
  uVar3 = *(int *)((long)param_1 + 4) - 2;
  uVar5 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
  local_408 = auStack_400;
  lVar1 = (long)param_1[1] + uVar5;
  local_410 = 0x100;
  lVar7 = 0;
  arcPoints((QTriangulatingStroker *)param_1,*(float *)(param_1 + 2),
            *(float *)((long)param_1 + 0x14),*(float *)((long)param_1[1] + uVar5),
            *(float *)(lVar1 + 4),*(float *)(lVar1 + -8),*(float *)(lVar1 + -4),
            (QVarLengthArray *)&local_410);
  iVar2 = local_410._4_4_ / 2;
  iVar6 = iVar2;
  while (iVar4 = iVar2 - iVar6, iVar6 != iVar4) {
    iVar6 = iVar6 + -1;
    FUN_0036d864(param_1,local_408 +
                         ((-(ulong)((iVar2 - 1U & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)((iVar2 - 1U) * 2) << 2) - lVar7));
    FUN_0036d864(param_1,local_408 + (((long)(iVar2 << 1) * 4 + -4) - lVar7));
    if (iVar6 == iVar4) break;
    FUN_0036d864(param_1,local_408 + lVar7);
    lVar1 = lVar7 + 4;
    lVar7 = lVar7 + 8;
    FUN_0036d864(param_1,local_408 + lVar1);
  }
  FUN_0036d9b8((QVarLengthArray *)&local_410);
  return;
}

