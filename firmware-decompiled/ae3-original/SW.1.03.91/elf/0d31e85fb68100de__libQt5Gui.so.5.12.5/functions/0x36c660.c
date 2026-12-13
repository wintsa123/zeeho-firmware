// 功能：功能未能确认；函数体调用了 FUN_0036da88、FUN_0036d9d4。
// rea decompile_all
// name: QTriangulatingStroker::arcPoints
// address: 0x36c660
// body: available
// range: 0x36c660-0x36c803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::arcPoints(float, float, float, float, float, float, QVarLengthArray<float,
   256>&) */

void __thiscall
QTriangulatingStroker::arcPoints
          (QTriangulatingStroker *this,float param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,QVarLengthArray *param_7)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_4;
  
  fVar4 = param_3 - param_1;
  fVar5 = param_4 - param_2;
  fVar6 = param_5 - param_1;
  fVar7 = param_6 - param_2;
  while (fVar4 * fVar7 - fVar5 * fVar6 < 0.0) {
    dVar3 = (double)fVar4;
    fVar4 = (float)(dVar3 * *(double *)(this + 0x40) - (double)fVar5 * *(double *)(this + 0x38));
    fVar5 = (float)(*(double *)(this + 0x40) * (double)fVar5 + *(double *)(this + 0x38) * dVar3);
    local_4 = param_1 + fVar4;
    FUN_0036da88(param_7,&local_4);
    local_4 = param_2 + fVar5;
    FUN_0036da88(param_7,&local_4);
  }
  while (fVar5 * fVar7 + fVar6 * fVar4 < 0.0) {
    dVar3 = (double)fVar4;
    fVar4 = (float)(dVar3 * *(double *)(this + 0x40) - (double)fVar5 * *(double *)(this + 0x38));
    fVar5 = (float)(*(double *)(this + 0x40) * (double)fVar5 + *(double *)(this + 0x38) * dVar3);
    local_4 = param_1 + fVar4;
    FUN_0036da88(param_7,&local_4);
    local_4 = param_2 + fVar5;
    FUN_0036da88(param_7,&local_4);
  }
  while (0.0 < fVar4 * fVar7 - fVar5 * fVar6) {
    dVar3 = (double)fVar4;
    fVar4 = (float)(dVar3 * *(double *)(this + 0x40) - (double)fVar5 * *(double *)(this + 0x38));
    fVar5 = (float)(*(double *)(this + 0x40) * (double)fVar5 + *(double *)(this + 0x38) * dVar3);
    local_4 = param_1 + fVar4;
    FUN_0036da88(param_7,&local_4);
    local_4 = param_2 + fVar5;
    FUN_0036da88(param_7,&local_4);
  }
  if (*(int *)(param_7 + 4) != 0) {
    iVar2 = *(int *)(param_7 + 4) + -2;
    iVar1 = *(int *)param_7;
    if (*(int *)param_7 < iVar2) {
      iVar1 = iVar2;
    }
    FUN_0036d9d4(param_7,iVar2,iVar1);
  }
  return;
}

