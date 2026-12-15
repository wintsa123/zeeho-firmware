// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0014d584
// address: 0x14d584
// body: available
// range: 0x14d584-0x14d89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d584(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *extraout_x11;
  ulong *puVar11;
  long extraout_x12;
  ulong *extraout_x12_00;
  ulong *puVar12;
  long extraout_x13;
  long extraout_x13_00;
  ulong *puVar13;
  int extraout_w14;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong *puVar18;
  int iVar19;
  long local_300;
  undefined8 *local_2f8;
  undefined8 local_2f0;
  long lStack_2e8;
  ushort *local_2e0;
  long lStack_2d8;
  ulong local_2d0 [2];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  ushort local_298 [4];
  ulong local_290 [6];
  undefined2 local_260;
  ulong local_258 [6];
  undefined8 local_228;
  undefined8 *puStack_220;
  undefined1 local_218;
  undefined4 local_214;
  ulong local_208;
  
  puVar16 = (undefined8 *)param_1[1];
  iVar3 = *(int *)((long)puVar16 + 0x14);
  lVar8 = puVar16[4];
  local_2d0[0] = 0;
  local_2d0[1] = 0;
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_2a0 = 0;
  puVar18 = (ulong *)param_1[3];
  iVar5 = 0;
  uVar15 = puVar16[4];
  lVar17 = *(long *)(*param_1 + 8) + 8 + (ulong)(byte)puVar18[2] * 0x70;
  iVar2 = *(int *)(lVar17 + 0x40);
  do {
    if (iVar5 != 0 || (ulong)(lVar8 + (long)iVar3 * 0x40) <= uVar15) {
      return iVar5;
    }
    if (((*(ushort *)(uVar15 + 0x14) >> 9 & 1) == 0) ||
       (lVar7 = *(long *)(uVar15 + 0x28), (*(ulong *)(lVar7 + 0x228) & puVar18[1]) == 0)) {
LAB_0014d648:
      iVar5 = 0;
    }
    else {
      uVar14 = *(ulong *)(lVar7 + 0x20);
      local_2e0 = local_298;
      iVar5 = 0;
      uVar1 = uVar14 + (long)*(int *)(lVar7 + 0x14) * 0x40;
      local_300 = *param_1;
      local_2f8 = (undefined8 *)param_1[1];
      lStack_2e8 = param_1[3];
      lStack_2d8 = param_1[5];
      bVar4 = true;
      local_2f0 = 0;
      for (; uVar14 < uVar1; uVar14 = uVar14 + 0x40) {
        if ((*(ushort *)(uVar14 + 0x14) >> 10 & 1) == 0) {
          if (*(int *)(uVar14 + 0x1c) == iVar2) {
            local_228 = *puVar16;
            local_218 = 0x2c;
            local_214 = 1;
            local_2f8 = &local_228;
            puStack_220 = puVar16;
            local_208 = uVar14;
            goto LAB_0014d6d8;
          }
        }
        else {
          local_2f8 = *(undefined8 **)(uVar14 + 0x28);
LAB_0014d6d8:
          local_298[0] = 0;
          if (*(int *)(*(long *)(lVar17 + 0x20) + 0x54) == 0) {
            iVar5 = FUN_0014cfa8(&local_300,param_2);
          }
          else {
            iVar5 = FUN_00146950(&local_300,param_2,param_3);
          }
          if (iVar5 == 0) {
            iVar5 = FUN_0014d584(&local_300,param_2,param_3);
          }
          if (local_298[0] == 0) {
            local_2d0[0] = (ulong)local_2d0[0]._2_6_ << 0x10;
            break;
          }
          if (bVar4) {
            local_2d0[0] = CONCAT62(local_2d0[0]._2_6_,local_298[0]);
            memcpy(local_2d0 + 1,local_290,(ulong)local_298[0] << 4);
            bVar4 = false;
          }
          else {
            uVar9 = local_2d0[0] & 0xffff;
            local_260 = (ushort)local_2d0[0];
            memcpy(local_258,local_2d0 + 1,uVar9 * 0x10);
            local_2d0[0] = local_2d0[0] & 0xffffffffffff0000;
            puVar11 = local_258 + uVar9 * 2;
            for (puVar12 = local_258; puVar12 != puVar11; puVar12 = puVar12 + 2) {
              puVar13 = local_290;
              iVar19 = 0;
              while (iVar19 < (int)(uint)local_298[0]) {
                uVar10 = *puVar12 | *puVar13;
                uVar9 = FUN_0011cfe0((short)puVar12[1],(short)puVar13[1]);
                uVar9 = uVar9 & 0xffffffff;
                uVar6 = FUN_0011cfe0(*(undefined2 *)(extraout_x12 + 10),
                                     *(undefined2 *)(extraout_x13 + 10));
                FUN_00116274(local_2d0,uVar10,uVar9 & 0xffffffff,uVar6);
                puVar13 = (ulong *)(extraout_x13_00 + 0x10);
                puVar11 = extraout_x11;
                puVar12 = extraout_x12_00;
                iVar19 = extraout_w14 + 1;
              }
            }
          }
        }
      }
      *(undefined2 *)((long)puVar18 + 0x2c) = 1;
      iVar19 = 0;
      *(ulong *)puVar18[7] = uVar15;
      *(undefined1 *)((long)puVar18 + 0x11) = 0;
      *(undefined2 *)((long)puVar18 + 0x12) = 0;
      puVar18[3] = 0;
      puVar18[4] = 0;
      *(undefined4 *)(puVar18 + 5) = 0x2000;
      puVar12 = local_2d0 + 1;
      while (iVar5 == 0) {
        if ((int)(uint)(ushort)local_2d0[0] <= iVar19) goto LAB_0014d648;
        iVar19 = iVar19 + 1;
        *(short *)((long)puVar18 + 0x14) = (short)puVar12[1] + 1;
        *(undefined2 *)((long)puVar18 + 0x16) = *(undefined2 *)((long)puVar12 + 10);
        *puVar18 = *puVar12;
        iVar5 = FUN_00127ff8(param_1,puVar18);
        puVar12 = puVar12 + 2;
      }
    }
    uVar15 = uVar15 + 0x40;
  } while( true );
}

