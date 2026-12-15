// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 7 处的操作。
// rea decompile_all
// name: FUN_0030c018
// address: 0x30c018
// body: available
// range: 0x30c018-0x30c2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0030c018(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  ulong local_50;
  undefined8 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ulong local_38;
  undefined8 uStack_30;
  int iStack_2c;
  undefined2 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  if ((int)param_1[1] != 0) {
    lVar10 = *param_1;
    uVar5 = FUN_002dfc18(param_2);
    uVar7 = *(uint *)(param_1 + 1);
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = uVar5 / uVar7;
    }
    for (puVar11 = *(ulong **)(lVar10 + (ulong)(uVar5 - uVar3 * uVar7) * 8); puVar11 != (ulong *)0x0
        ; puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffffc)) {
      uVar8 = *param_2;
      local_48 = (undefined8 *)(uVar8 + *(long *)(uVar8 + 0x10));
      local_40 = *(undefined4 *)(uVar8 + 4);
      local_3c = (undefined4)param_2[1];
      cVar4 = FUN_002ce078(puVar11,&local_48);
      if (cVar4 != '\0') goto LAB_0030c204;
    }
  }
  local_40 = 0xffffffff;
  local_48 = &QArrayData::shared_null;
  local_10 = 0;
  local_8 = &QArrayData::shared_null;
  piVar9 = (int *)param_1[4];
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  if ((piVar9 == (int *)0x0) || (iVar2 = piVar9[1], iVar2 == *piVar9)) {
    puVar11 = operator_new(0x70);
    FUN_002dfc8c(puVar11,param_2);
    FUN_002ffb2c(puVar11 + 4,&local_48);
    *(undefined4 *)(puVar11 + 5) = local_40;
    puVar11[6] = 0;
    *(undefined4 *)(puVar11 + 7) = 0;
    *(int *)((long)puVar11 + 0x3c) = iStack_2c;
    *(undefined2 *)(puVar11 + 8) = local_28;
    puVar11[9] = 0;
    puVar11[10] = 0;
    puVar11[0xb] = 0;
    if (iStack_2c != 0) {
      FUN_003097a8(puVar11 + 6);
    }
    FUN_002ffd3c(puVar11 + 6,&local_38);
    puVar11[0xc] = (ulong)local_8;
    FUN_001b9930();
    puVar11[0xd] = param_1[3];
    param_1[3] = (long)puVar11;
  }
  else {
    lVar12 = *(long *)(piVar9 + 2);
    piVar9[1] = iVar2 + 1;
    lVar10 = (long)iVar2 * 0x68;
    puVar11 = (ulong *)(lVar12 + lVar10);
    *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(*param_2 + 4);
    uVar6 = FUN_002dfc18(param_2);
    *(undefined4 *)((long)puVar11 + 0xc) = uVar6;
    puVar11[3] = *param_2;
    FUN_001b9930();
    *(ulong *)(lVar12 + lVar10) = *(ulong *)(lVar12 + lVar10) | 1;
    if (local_48 != (undefined8 *)puVar11[4]) {
      FUN_002ffb2c(&local_50,&local_48);
      uVar8 = puVar11[4];
      puVar11[4] = local_50;
      local_50 = uVar8;
      FUN_002ff5d8(&local_50);
    }
    puVar1 = puVar11 + 6;
    *(undefined4 *)(puVar11 + 5) = local_40;
    if (puVar1 != &local_38) {
      FUN_002ff61c(puVar1);
      *(undefined2 *)(puVar11 + 8) = local_28;
      *(int *)((long)puVar11 + 0x3c) = iStack_2c;
      if ((puVar11[10] == 0) && (iStack_2c != 0)) {
        FUN_003097a8(puVar1);
      }
      FUN_002ffd3c(puVar1,&local_38);
    }
    QString::operator=((QString *)(puVar11 + 0xc),(QString *)&local_8);
  }
  uVar7 = FUN_002dfc18(param_2);
  if ((int)param_1[1] <= *(int *)((long)param_1 + 0xc)) {
    FUN_003250ac(param_1,*(ushort *)(param_1 + 2) + 1);
  }
  uVar3 = *(uint *)(param_1 + 1);
  lVar10 = *param_1;
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = uVar7 / uVar3;
  }
  uVar7 = uVar7 - uVar5 * uVar3;
  uVar8 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
  *puVar11 = *(ulong *)(lVar10 + uVar8) | *puVar11 & 3;
  *(ulong **)(lVar10 + uVar8) = puVar11;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  FUN_001be5ec(&local_8);
  FUN_002ff61c(&local_38);
  FUN_002ff5d8(&local_48);
LAB_0030c204:
  return puVar11 + 4;
}

