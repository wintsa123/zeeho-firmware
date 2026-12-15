// 功能：功能未能确认；可见对 QBitArray::QBitArray、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00382714
// address: 0x382714
// body: available
// range: 0x382714-0x3828d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00382714(long *param_1,uint param_2)

{
  char cVar1;
  long lVar2;
  QArrayData *pQVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  QArrayData *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar6 = param_2;
  if ((int)param_2 < 0) {
    lVar2 = *param_1;
    uVar6 = *(int *)(lVar2 + 4) * 8 - (uint)*(byte *)(lVar2 + *(long *)(lVar2 + 0x10));
  }
  QBitArray::QBitArray((QBitArray *)&local_28,uVar6,false);
  pQVar3 = (QArrayData *)*param_1;
  *param_1 = (long)local_28;
  local_28 = pQVar3;
  cVar1 = FUN_001f3758();
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_28,1,8);
  }
  FUN_003851e0(&local_50);
  local_28 = (QArrayData *)local_50;
  uStack_20 = uStack_48;
  local_18 = local_40;
  uStack_10 = uStack_38;
  local_8 = local_30;
  if ((int)param_2 < 0) {
    uVar6 = *(uint *)(param_1[1] + 4);
  }
  else {
    uVar6 = param_2;
  }
  FUN_00385c58(param_1 + 1,uVar6);
  lVar2 = param_1[1];
  if (*(int *)(lVar2 + 4) != 0) {
    lVar8 = *(long *)(lVar2 + 0x10);
    puVar5 = (undefined8 *)(lVar2 + lVar8 + (long)*(int *)(lVar2 + 4) * 0x28);
    while ((undefined8 *)(lVar2 + lVar8) != puVar5) {
      puVar5[-5] = local_28;
      puVar5[-4] = uStack_20;
      puVar5[-3] = local_18;
      puVar5[-2] = uStack_10;
      puVar5[-1] = local_8;
      puVar5 = puVar5 + -5;
    }
  }
  FUN_00385680(param_1 + 2);
  if ((int)param_2 < 0) {
    uVar6 = *(uint *)(param_1[3] + 4);
  }
  else {
    uVar6 = param_2;
  }
  uVar7 = *(uint *)(param_1[3] + 8) & 0x7fffffff;
  if ((int)uVar7 < (int)uVar6) {
    uVar9 = 8;
    uVar7 = uVar6;
  }
  else {
    uVar9 = 0;
  }
  FUN_0027ab48(param_1 + 3,uVar6,uVar7,uVar9);
  lVar2 = param_1[3];
  if (*(int *)(lVar2 + 4) != 0) {
    lVar8 = *(long *)(lVar2 + 0x10);
    puVar4 = (undefined4 *)(lVar2 + lVar8 + (long)*(int *)(lVar2 + 4) * 4);
    while ((undefined4 *)(lVar2 + lVar8) != puVar4) {
      puVar4 = puVar4 + -1;
      *puVar4 = 0;
    }
  }
  if ((int)param_2 < 0) {
    param_2 = *(uint *)(param_1[4] + 4);
  }
  FUN_0035a39c(param_1 + 4,param_2);
  lVar2 = param_1[4];
  if (*(int *)(lVar2 + 4) != 0) {
    lVar8 = *(long *)(lVar2 + 0x10);
    puVar5 = (undefined8 *)(lVar2 + lVar8 + (long)*(int *)(lVar2 + 4) * 8);
    while ((undefined8 *)(lVar2 + lVar8) != puVar5) {
      puVar5 = puVar5 + -1;
      *puVar5 = 0;
    }
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

