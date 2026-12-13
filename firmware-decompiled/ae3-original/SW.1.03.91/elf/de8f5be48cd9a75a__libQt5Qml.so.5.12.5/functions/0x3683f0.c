// 功能：功能未能确认；可见将 1 写入 piVar12 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_003683f0
// address: 0x3683f0
// body: available
// range: 0x3683f0-0x368803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003683f0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar1 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  if (*(char *)(lVar1 + 0x60) != '\0') {
    return;
  }
  piVar12 = (int *)(*(long *)(param_1 + 0x120) + param_2 * 0x70 + 0x70);
  iVar2 = *(int *)(param_1 + 0xb0);
  uVar3 = *(uint *)(*(long *)(lVar1 + 8) + 8);
  if ((int)uVar3 < 0x100) {
    iVar8 = 2;
    if (iVar2 == 0) {
      iVar8 = 4;
    }
  }
  else {
    if (iVar2 == 0) {
      uVar7 = FUN_002b53dc();
      FUN_002b5170(param_1,0x14000000);
      uStack_a4 = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        uStack_a4 = 0x45;
      }
      puVar11 = (undefined8 *)&local_a8;
      local_a0 = 0xf;
      local_a8 = uVar7;
      goto LAB_0036847c;
    }
    iVar8 = 2;
  }
  iVar4 = *(int *)(*(long *)(lVar1 + 8) + 0x2c);
  bVar6 = *(byte *)(*(long *)(param_1 + 0xa0) + 1);
  if ((bVar6 >> 1 & 1) == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = (uint)((uVar3 | 0x20) - 0x61 < 0x1a) << 5;
  }
  lVar14 = lVar1 - (long)piVar12;
  uVar9 = 8;
  if (iVar2 != 0) {
    uVar9 = 0x10;
  }
  iVar10 = 1;
  uVar17 = uVar3;
  uVar15 = uVar9;
  do {
    if (((((*piVar12 != 0x11) || (piVar13 = *(int **)(piVar12 + 2), *piVar13 != 3)) ||
         (piVar13[8] != 0)) || ((piVar13[10] != 1 || (piVar13[0xb] != iVar4 + iVar10)))) ||
       ((uVar5 = piVar13[2], 0xffff < uVar5 && (*(char *)(param_1 + 0xb6) != '\0')))) break;
    *(undefined1 *)(piVar12 + 0x18) = 1;
    if ((0xff < (int)uVar5) && (iVar2 == 0)) {
      uVar7 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      uStack_8c = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        uStack_8c = 0x45;
      }
      puVar11 = (undefined8 *)&local_90;
      local_88 = 0xf;
      local_90 = uVar7;
      goto LAB_0036847c;
    }
    uVar17 = uVar17 | uVar5 << (ulong)(uVar15 & 0x1f);
    if (((bVar6 & 2) != 0) && ((uVar5 | 0x20) - 0x61 < 0x1a)) {
      uVar16 = uVar16 | 0x20 << (ulong)(uVar15 & 0x1f);
    }
    iVar10 = iVar10 + 1;
    piVar12 = (int *)((long)piVar12 + lVar14 + 0xe0);
    uVar15 = uVar15 + uVar9;
  } while (iVar8 != iVar10);
  if (iVar2 == 0) {
    if (iVar10 == 3) {
      uVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
      auVar18 = FUN_0036172c(param_1,uVar7,6,1);
      FUN_0035f8bc(param_1,auVar18._0_8_,auVar18._8_8_,6);
      if (uVar16 != 0) {
        FUN_0035f238(param_1,uVar16,6);
      }
      FUN_002b55a4(&local_108,param_1,1,6,uVar17 & 0xffff | uVar16);
      local_48 = local_108;
      uStack_40 = uStack_100;
      local_38 = local_f8;
      FUN_002b67b0(lVar1 + 0x30,&local_48);
      thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
      uVar7 = FUN_0035e558();
      FUN_00368360(&local_f0,param_1,(int)uVar17 >> 0x10,uVar7,6);
      local_60 = local_f0;
      uStack_58 = uStack_e8;
      puVar11 = &local_60;
      local_50 = local_e0;
      goto LAB_0036847c;
    }
    if (iVar10 == 4) goto LAB_00368790;
    if (iVar10 != 2) {
      uVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
      FUN_00368360(&local_120,param_1,uVar3,uVar7,6);
      local_78 = local_120;
      uStack_70 = uStack_118;
      puVar11 = &local_78;
      local_68 = local_110;
      goto LAB_0036847c;
    }
    uVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
    auVar18 = FUN_0036172c(param_1,uVar7,6,1);
    FUN_0035f8bc(param_1,auVar18._0_8_,auVar18._8_8_,6);
  }
  else {
    if (iVar10 == 1) {
      uVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
      FUN_00368360(&local_d8,param_1,uVar3,uVar7,6);
      local_30 = local_d8;
      uStack_28 = uStack_d0;
      puVar11 = &local_30;
      local_20 = local_c8;
      goto LAB_0036847c;
    }
    if (iVar10 == 2) {
LAB_00368790:
      uVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),iVar4);
      auVar18 = FUN_0036172c(param_1,uVar7,6,1);
      FUN_0035fbc8(param_1,auVar18._0_8_,auVar18._8_8_,6);
    }
  }
  if (uVar16 != 0) {
    FUN_0035f238(param_1,uVar16,6);
  }
  FUN_002b55a4(&local_c0,param_1,1,6,uVar17 | uVar16);
  local_18 = local_c0;
  uStack_10 = uStack_b8;
  puVar11 = &local_18;
  local_8 = local_b0;
LAB_0036847c:
  FUN_002b67b0(lVar1 + 0x30,puVar11);
  return;
}

