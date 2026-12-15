// 功能：功能未能确认；可见对 QRandomGenerator64::global、QRandomGenerator::_fillRange 的调用。
// rea decompile_all
// name: FUN_00333dbc
// address: 0x333dbc
// body: available
// range: 0x333dbc-0x334067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00333dbc(undefined8 param_1,long *param_2,ulong param_3,QGradient *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  Node *pNVar13;
  Node *pNVar14;
  long lVar15;
  ulong local_28 [2];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 *local_8;
  
  local_28[0] = param_3;
  if (*(int *)(*param_2 + 0x14) == 0x3c) {
    FUN_00333bd4();
    pNVar14 = (Node *)*param_2;
    lVar15 = *(long *)(pNVar14 + 8) + 8;
    do {
      pNVar13 = pNVar14;
      if (*(long *)(pNVar14 + 8) + 8 + (ulong)*(uint *)(pNVar14 + 0x20) * 8 == lVar15) break;
      pNVar13 = *(Node **)(lVar15 + -8);
      lVar15 = lVar15 + 8;
    } while (pNVar14 == pNVar13);
    pvVar7 = (void *)QRandomGenerator64::global();
    QRandomGenerator::_fillRange(pvVar7,&local_10);
    uVar8 = (ulong)(uint)local_10 * 0x3c >> 0x20;
    if (uVar8 != 0) {
      while (uVar5 = (int)uVar8 - 1, uVar8 = (ulong)uVar5, uVar5 != 0xffffffff) {
        pNVar13 = (Node *)QHashData::nextNode(pNVar13);
      }
    }
    FUN_00333c58(param_2,pNVar13);
  }
  QGradient::stops();
  uVar6 = QGradient::interpolationMode(param_4);
  puVar9 = operator_new(0x3020);
  *(undefined **)(puVar9 + 2) = &DAT_0033298c;
  puVar9[1] = 1;
  *puVar9 = 1;
  *(undefined8 **)(puVar9 + 0xc04) = local_18;
  local_10 = &QArrayData::shared_null;
  puVar9[0xc06] = param_5;
  puVar9[0xc07] = uVar6;
  local_18 = &QArrayData::shared_null;
  FUN_002e0664(&local_10);
  *(undefined1 **)(puVar9 + 2) = &LAB_00333018;
  FUN_002e0664(&local_18);
  FUN_00333024(param_2,param_4,puVar9 + 4,0x400,param_5);
  lVar15 = 0;
  do {
    lVar4 = lVar15 + 4;
    uVar12 = *(undefined8 *)((long)puVar9 + lVar15 * 2 + 0x10);
    uVar5 = ((uint)uVar12 & 0xffff) + 0x80;
    uVar1 = (ushort)((ulong)uVar12 >> 0x30) + 0x80;
    uVar2 = ((uint)((ulong)uVar12 >> 0x20) & 0xffff) + 0x80;
    uVar3 = ((uint)uVar12 >> 0x10) + 0x80;
    *(uint *)((long)puVar9 + lVar15 + 0x2010) =
         (uVar5 - (uVar5 >> 8) >> 8 & 0xff) << 0x10 | uVar2 - (uVar2 >> 8) >> 8 & 0xff |
         uVar3 - (uVar3 >> 8) & 0xff00 | (uVar1 - (uVar1 >> 8) >> 8) << 0x18;
    lVar15 = lVar4;
  } while (lVar4 != 0x1000);
  local_10 = (undefined8 *)(puVar9 + 4);
  local_8 = puVar9;
  FUN_00205278(puVar9);
  FUN_00205278(local_8 + 1);
  FUN_00333bd4(param_2);
  QHashData::willGrow((QHashData *)*param_2);
  uVar8 = local_28[0];
  lVar15 = *param_2;
  uVar5 = (uint)(local_28[0] >> 0x1f) ^ (uint)local_28[0] ^ *(uint *)(lVar15 + 0x24);
  plVar10 = (long *)FUN_00333d6c(param_2,local_28,uVar5);
  plVar11 = (long *)QHashData::allocateNode((int)lVar15);
  if (plVar11 != (long *)0x0) {
    *plVar11 = *plVar10;
    *(uint *)(plVar11 + 1) = uVar5;
    plVar11[2] = uVar8;
    FUN_00332f78(plVar11 + 3,&local_10);
  }
  *plVar10 = (long)plVar11;
  *(int *)(*param_2 + 0x14) = *(int *)(*param_2 + 0x14) + 1;
  FUN_00332f78(param_1,plVar11 + 3);
  FUN_00332f60(&local_10);
  FUN_00329608(puVar9);
  return param_1;
}

