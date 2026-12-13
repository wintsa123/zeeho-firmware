// 功能：功能未能确认；可见对 QTextEngine::findItem、QTextEngine::alignLine 的调用。
// rea decompile_all
// name: FUN_0028f744
// address: 0x28f744
// body: available
// range: 0x28f744-0x28f903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f744(long *param_1,long param_2,int param_3,double *param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  uchar *local_108;
  uchar auStack_100 [256];
  
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 1) = 0;
  lVar4 = FUN_00291618(param_2);
  *(int *)(param_1 + 4) = param_3;
  lVar4 = lVar4 + (long)param_3 * 0x2c;
  param_1[2] = lVar4;
  param_1[3] = 0;
  *(int *)((long)param_1 + 0x24) =
       *(int *)(lVar4 + 0x20) + (int)((long)((ulong)*(uint *)(lVar4 + 0x28) << 0x24) >> 0x24);
  iVar2 = QTextEngine::findItem((QTextEngine *)*param_1,*(int *)(lVar4 + 0x20),0);
  *(int *)(param_1 + 5) = iVar2;
  iVar3 = QTextEngine::findItem((QTextEngine *)*param_1,*(int *)((long)param_1 + 0x24) + -1,iVar2);
  *(int *)((long)param_1 + 0x2c) = iVar3;
  iVar2 = (int)param_1[5];
  if (iVar2 < 0) {
    uVar7 = 0;
  }
  else {
    uVar1 = 0;
    if (iVar2 <= iVar3) {
      uVar1 = (iVar3 - iVar2) + 1;
    }
    uVar7 = (ulong)uVar1;
  }
  iVar2 = (int)uVar7;
  *(int *)(param_1 + 6) = iVar2;
  *(undefined8 *)((long)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 10) = 0;
  *(int *)((long)param_1 + 0x5c) = iVar2;
  if (iVar2 < 0x101) {
    param_1[0xc] = (long)(param_1 + 0xd);
    *(undefined4 *)(param_1 + 0xb) = 0x100;
  }
  else {
    pvVar5 = malloc(-(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2);
    param_1[0xc] = (long)pvVar5;
    *(int *)(param_1 + 0xb) = iVar2;
  }
  param_1[0x8d] = param_5;
  dVar8 = *param_4;
  *(int *)(param_1 + 1) = (int)(dVar8 * 64.0);
  *(int *)(param_1 + 1) = *(int *)((QScriptLine *)param_1[2] + 0xc) + (int)(dVar8 * 64.0);
  iVar2 = QTextEngine::alignLine((QTextEngine *)*param_1,(QScriptLine *)param_1[2]);
  *(int *)(param_1 + 1) = (int)param_1[1] + iVar2;
  if ((int)param_1[6] < 0x101) {
    local_108 = auStack_100;
  }
  else {
    local_108 = malloc((long)(int)param_1[6]);
  }
  lVar4 = 0;
  while( true ) {
    if ((int)param_1[6] <= (int)lVar4) break;
    lVar6 = FUN_0029073c(*(undefined8 *)(*param_1 + 0x98),(int)param_1[5] + (int)lVar4);
    local_108[lVar4] = *(uchar *)(lVar6 + 6);
    lVar4 = lVar4 + 1;
  }
  QTextEngine::bidiReorder((int)param_1[6],local_108,(int *)param_1[0xc]);
  QTextEngine::shapeLine((QTextEngine *)*param_1,(QScriptLine *)param_1[2]);
  if (local_108 != auStack_100) {
    free(local_108);
  }
  return;
}

