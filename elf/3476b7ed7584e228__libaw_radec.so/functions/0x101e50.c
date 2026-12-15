// 功能：功能未能确认；检查条件 *param_1 == 1。
// rea decompile_all
// name: AudioRAdecode_144
// address: 0x101e50
// body: available
// range: 0x101e50-0x101fe3 inclusive
// range: 0x101fe8-0x10220b inclusive
// range: 0x102210-0x102827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioRAdecode_144(int *param_1,long param_2,undefined2 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  short sVar11;
  bool bVar12;
  undefined4 uVar13;
  ulong uVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  undefined **ppuVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  ulong uVar25;
  int *piVar26;
  undefined2 uVar27;
  int *piVar28;
  int *piVar29;
  uint *puVar30;
  undefined2 *puVar31;
  int *piVar32;
  int *piVar33;
  int iVar34;
  uint uVar35;
  int *piVar36;
  uint uVar37;
  long lVar38;
  undefined2 *local_b0;
  uint *local_a8;
  uint *local_a0;
  int local_98;
  int local_94;
  ushort local_88 [4];
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  int local_70 [10];
  uint local_48;
  uint local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  uVar20 = 0;
  do {
    lVar18 = param_2 + uVar20;
    uVar14 = uVar20 & 0xfffffffe;
    puVar1 = (undefined1 *)(param_2 + uVar20);
    uVar20 = uVar20 + 2;
    *(ushort *)((long)local_88 + uVar14) = CONCAT11(*puVar1,*(undefined1 *)(lVar18 + 1));
  } while (uVar20 != 0x14);
  local_70[0] = 0x1b;
  local_40 = (local_88[2] & 0x1f) << 2 | (uint)(local_88[3] >> 0xe);
  local_70[4] = (uint)(local_88[1] >> 0xc);
  local_38 = (local_88[3] & 0x3f) << 1 | (uint)(local_80 >> 0xf);
  local_70[8] = (local_88[1] & 3) << 1 | (uint)(local_88[2] >> 0xf);
  uStack_34 = local_80 >> 8 & 0x7f;
  uStack_3c = local_88[3] >> 6 & 0xff;
  uStack_2c = (local_80 & 1) << 7 | (uint)(local_7e >> 9);
  uStack_24 = (local_7e & 3) << 5 | (uint)(local_7c >> 0xb);
  local_28 = local_7e >> 2 & 0x7f;
  local_30 = local_80 >> 1 & 0x7f;
  local_48 = local_88[2] >> 10 & 3;
  local_70[9] = local_88[2] >> 0xc & 7;
  local_44 = local_88[2] >> 5 & 0x1f;
  uVar17 = (uint)(local_88[0] >> 10);
  local_1c = (local_7c & 0xf) << 4 | (uint)(local_7a >> 0xc);
  local_18 = local_7a >> 5 & 0x7f;
  local_70[3] = local_88[0] & 0x1f;
  local_70[5] = local_88[1] >> 8 & 0xf;
  local_20 = local_7c >> 4 & 0x7f;
  local_14 = (local_7a & 0x1f) << 2 | (uint)(local_78 >> 0xe);
  local_70[1] = (uint)(local_88[0] >> 10);
  local_70[2] = local_88[0] >> 5 & 0x1f;
  local_70[6] = local_88[1] >> 5 & 7;
  local_70[7] = local_88[1] >> 2 & 7;
  local_10 = local_78 >> 7 & 0x7f;
  param_1[3] = local_44;
  local_8 = local_76 >> 8 & 0x7f;
  local_4 = local_76 >> 1 & 0x7f;
  local_c = (local_78 & 0x7f) << 1 | (uint)(local_76 >> 0xf);
  puVar15 = (uint *)(param_1 + 4);
  puVar30 = (uint *)(local_70 + 2);
  while( true ) {
    *puVar15 = uVar17;
    if (puVar15 + 1 == (uint *)(param_1 + 0xe)) break;
    uVar17 = *puVar30;
    puVar15 = puVar15 + 1;
    puVar30 = puVar30 + 1;
  }
  piVar16 = param_1 + 5;
  ppuVar21 = &decodetable;
  sVar11 = *(short *)(decodetable + ((ulong)(uint)param_1[3] & 0x7fffffff) * 4);
  param_1[0x12] = local_30;
  param_1[0x13] = local_28;
  piVar32 = *(int **)(param_1 + 0xaa);
  param_1[0x1c] = local_4;
  param_1[0x1d] = local_c;
  param_1[1] = (int)sVar11;
  param_1[0xe] = local_40;
  param_1[0xf] = local_38;
  param_1[0x10] = uStack_34;
  param_1[0x11] = uStack_3c;
  param_1[0x14] = uStack_24;
  param_1[0x15] = uStack_2c;
  param_1[0x16] = local_20;
  param_1[0x17] = local_18;
  param_1[0x18] = local_14;
  param_1[0x19] = local_1c;
  param_1[0x1a] = local_10;
  param_1[0x1b] = local_8;
  *(int **)(param_1 + 0x20) = param_1 + 4;
  piVar19 = piVar32;
  do {
    ppuVar21 = ppuVar21 + 1;
    sVar11 = *(short *)(*ppuVar21 + ((ulong)(uint)piVar16[-1] & 0x7fffffff) * 4);
    *(int **)(param_1 + 0x20) = piVar16;
    piVar16 = piVar16 + 1;
    piVar29 = piVar19 + 1;
    *piVar19 = (int)sVar11;
    piVar19 = piVar29;
  } while (piVar29 != piVar32 + 10);
  piVar33 = *(int **)(param_1 + 0xac);
  iVar34 = 1;
  piVar19 = local_70;
  piVar29 = piVar33;
  piVar16 = piVar32;
  do {
    piVar28 = piVar19;
    lVar18 = (-4 - (long)piVar32) + (long)(piVar16 + 1);
    *(int *)((long)piVar28 + lVar18) = *piVar16 << 4;
    if (iVar34 != 1) {
      piVar19 = (int *)((long)piVar29 + lVar18);
      lVar18 = 0;
      piVar5 = piVar19 + (-1 - (ulong)(iVar34 - 2));
      do {
        piVar19 = piVar19 + -1;
        *(int *)((long)piVar28 + lVar18) =
             *(int *)((long)piVar29 + lVar18) + (*piVar16 * *piVar19 >> 0xc);
        lVar18 = lVar18 + 4;
      } while (piVar19 != piVar5);
      if (iVar34 == 10) {
        piVar16 = piVar33;
        do {
          piVar19 = piVar16 + 1;
          *piVar16 = *piVar16 >> 4;
          piVar16 = piVar19;
        } while (piVar33 + 10 != piVar19);
        uVar17 = 0;
        for (uVar35 = param_1[1] * param_1[2]; 0xfff < uVar35; uVar35 = uVar35 >> 2) {
          uVar17 = uVar17 + 1;
        }
        uVar37 = 0;
        iVar34 = 0;
        uVar20 = (long)((ulong)((uint)*(ushort *)(sqrt_table + (ulong)uVar35 * 2) <<
                               (ulong)(uVar17 & 0x1f)) << 0x22) >> 0x2c;
LAB_001021a8:
        if (uVar37 < 2) {
          FUN_00101bb0(param_1,*(undefined8 *)(param_1 + 0xae),*(undefined8 *)(param_1 + 0xb0),
                       param_1[2],piVar33,iVar34);
        }
        else {
          FUN_00101bb0(param_1,*(undefined8 *)(param_1 + 0xaa),piVar33,param_1[1],
                       *(undefined8 *)(param_1 + 0xb0),iVar34);
        }
LAB_001021c0:
        iVar34 = iVar34 + 1;
        uVar37 = uVar37 + 2;
        if (iVar34 != 3) {
          piVar33 = *(int **)(param_1 + 0xac);
          if (uVar37 == 2) {
            if ((uint)param_1[2] < (uint)param_1[1]) {
              FUN_00101bb0(param_1,*(undefined8 *)(param_1 + 0xaa),piVar33,uVar20 & 0xffffffff,
                           *(undefined8 *)(param_1 + 0xb0),iVar34);
            }
            else {
              FUN_00101bb0(param_1,*(undefined8 *)(param_1 + 0xae),*(undefined8 *)(param_1 + 0xb0),
                           uVar20 & 0xffffffff,piVar33,iVar34);
            }
            goto LAB_001021c0;
          }
          goto LAB_001021a8;
        }
        puVar7 = *(undefined4 **)(param_1 + 0x7e);
        lVar9 = *(long *)(param_1 + 0x80);
        lVar38 = *(long *)(param_1 + 0xac);
        *(undefined4 **)(param_1 + 0x7e) = puVar7 + 1;
        uVar13 = FUN_00101af8(*(undefined8 *)(param_1 + 0xaa),param_1[1]);
        lVar18 = 0;
        *puVar7 = uVar13;
        *(undefined4 **)(param_1 + 0x7e) = puVar7 + 2;
        do {
          *(short *)(lVar9 + lVar18 * 2) = (short)*(undefined4 *)(lVar38 + lVar18 * 4);
          lVar18 = lVar18 + 1;
        } while (lVar18 != 0x1e);
        local_a8 = (uint *)(param_1 + 0x26);
        uVar17 = param_1[0x26];
        piVar16 = param_1 + 0xb2;
        puVar15 = (uint *)(param_1 + 0x2e);
        *(uint **)(param_1 + 0x24) = puVar15;
        piVar19 = param_1 + 0x101;
        param_1[0x22] = uVar17;
        piVar32 = param_1 + 0x129;
        piVar29 = param_1 + 0xb7;
        piVar33 = param_1 + 0xcb;
        piVar28 = param_1 + 0x6a;
        piVar5 = param_1 + 0x151;
        piVar2 = param_1 + 0x13d;
        piVar3 = param_1 + 0x115;
        if (*param_1 == 1) {
          piVar16[0] = 0;
          piVar16[1] = 0;
          param_1[0xb4] = 0;
          param_1[0xb5] = 0;
          param_1[0xb6] = 0;
        }
        piVar23 = *(int **)(param_1 + 0x20);
        local_94 = *piVar23;
        local_b0 = param_3;
        local_a0 = puVar15;
        if (local_94 == 0) goto LAB_00102740;
LAB_00102358:
        local_94 = local_94 + 0x13;
        iVar34 = piVar23[1];
        iVar22 = piVar23[2];
        local_98 = piVar23[3];
        *(int **)(param_1 + 0x20) = piVar23 + 4;
        if (local_94 != 0) {
          piVar36 = (int *)((long)(param_1 + 0x100) + (long)local_94 * -2);
          piVar23 = piVar36;
          piVar24 = piVar19;
          do {
            piVar4 = (int *)((long)piVar23 + 2);
            piVar26 = (int *)((long)piVar24 + 2);
            *(short *)piVar24 = (short)*piVar23;
            piVar23 = piVar36;
            if (param_1 + 0x100 != piVar4) {
              piVar23 = piVar4;
            }
            piVar24 = piVar26;
          } while (piVar26 < piVar3);
        }
        do {
          uVar14 = *(ulong *)(ftable1 + (long)iVar34 * 8);
          uVar20 = *(ulong *)(ftable2 + (long)iVar22 * 8);
          lVar18 = (long)(iVar34 * 0x28) * 2;
          lVar9 = (long)(iVar22 * 0x28) * 2;
          uVar10 = *(undefined8 *)(etable1 + lVar18 + 8);
          *(undefined8 *)piVar3 = *(undefined8 *)(etable1 + lVar18);
          *(undefined8 *)(param_1 + 0x117) = uVar10;
          uVar10 = *(undefined8 *)(etable1 + lVar18 + 0x18);
          *(undefined8 *)(param_1 + 0x119) = *(undefined8 *)(etable1 + lVar18 + 0x10);
          *(undefined8 *)(param_1 + 0x11b) = uVar10;
          uVar10 = *(undefined8 *)(etable1 + lVar18 + 0x28);
          *(undefined8 *)(param_1 + 0x11d) = *(undefined8 *)(etable1 + lVar18 + 0x20);
          *(undefined8 *)(param_1 + 0x11f) = uVar10;
          uVar10 = *(undefined8 *)(etable1 + lVar18 + 0x38);
          *(undefined8 *)(param_1 + 0x121) = *(undefined8 *)(etable1 + lVar18 + 0x30);
          *(undefined8 *)(param_1 + 0x123) = uVar10;
          uVar10 = *(undefined8 *)(etable1 + lVar18 + 0x48);
          *(undefined8 *)(param_1 + 0x125) = *(undefined8 *)(etable1 + lVar18 + 0x40);
          *(undefined8 *)(param_1 + 0x127) = uVar10;
          uVar10 = *(undefined8 *)(etable2 + lVar9 + 8);
          *(undefined8 *)piVar32 = *(undefined8 *)(etable2 + lVar9);
          *(undefined8 *)(param_1 + 299) = uVar10;
          uVar10 = *(undefined8 *)(etable2 + lVar9 + 0x18);
          *(undefined8 *)(param_1 + 0x12d) = *(undefined8 *)(etable2 + lVar9 + 0x10);
          *(undefined8 *)(param_1 + 0x12f) = uVar10;
          uVar10 = *(undefined8 *)(etable2 + lVar9 + 0x28);
          *(undefined8 *)(param_1 + 0x131) = *(undefined8 *)(etable2 + lVar9 + 0x20);
          *(undefined8 *)(param_1 + 0x133) = uVar10;
          uVar10 = *(undefined8 *)(etable2 + lVar9 + 0x38);
          *(undefined8 *)(param_1 + 0x135) = *(undefined8 *)(etable2 + lVar9 + 0x30);
          *(undefined8 *)(param_1 + 0x137) = uVar10;
          uVar10 = *(undefined8 *)(etable2 + lVar9 + 0x48);
          *(undefined8 *)(param_1 + 0x139) = *(undefined8 *)(etable2 + lVar9 + 0x40);
          *(undefined8 *)(param_1 + 0x13b) = uVar10;
          if (local_94 == 0) {
            iVar34 = 0;
            uVar25 = -(ulong)((uint)(local_98 * 9) >> 0x1f) & 0xfffffffe00000000 |
                     (ulong)(uint)(local_98 * 9) << 1;
          }
          else {
            uVar35 = 0;
            piVar23 = piVar19;
            do {
              piVar24 = (int *)((long)piVar23 + 2);
              uVar35 = uVar35 + (int)(short)*piVar23 * (int)(short)*piVar23;
              piVar23 = piVar24;
            } while (piVar24 < piVar3);
            if (uVar35 == 0) {
              iVar34 = 0;
            }
            else {
              uVar37 = 0;
              for (; 0xfff < uVar35; uVar35 = uVar35 >> 2) {
                uVar37 = uVar37 + 1;
              }
              iVar34 = 0;
              iVar22 = (int)((long)((ulong)((uint)*(ushort *)(sqrt_table + (ulong)uVar35 * 2) <<
                                           (ulong)(uVar37 & 0x1f)) << 0x22) >> 0x28);
              if (iVar22 != 0) {
                iVar34 = 0x20000000 / iVar22;
              }
              iVar34 = (int)(iVar34 * uVar17) >> 0xc;
            }
            lVar18 = (long)(local_98 * 9);
            uVar25 = lVar18 * 2;
            iVar34 = *(short *)((long)param_1 + lVar18 * 2 + 0x600) * iVar34 >>
                     ((int)*(short *)((long)param_1 + lVar18 * 2 + 0x1800) + 1U & 0x1f);
          }
          iVar22 = (int)*(short *)((long)param_1 + uVar25 + 0x602) *
                   (int)((uVar14 >> 4) * (ulong)uVar17 >> 8) >>
                   ((int)*(short *)((long)param_1 + uVar25 + 0x1802) + 1U & 0x1f);
          iVar6 = (int)*(short *)((long)param_1 + uVar25 + 0x604) *
                  (int)((uVar20 >> 4) * (ulong)uVar17 >> 8) >>
                  ((int)*(short *)((long)param_1 + uVar25 + 0x1804) + 1U & 0x1f);
          if (local_94 == 0) {
            lVar18 = 0;
            if (piVar2 < piVar5) {
              do {
                *(short *)((long)piVar2 + lVar18) =
                     (short)(*(short *)((long)piVar32 + lVar18) * iVar6 +
                             *(short *)((long)piVar3 + lVar18) * iVar22 >> 0xc);
                lVar18 = lVar18 + 2;
              } while (lVar18 != 0x50);
            }
          }
          else if (piVar2 < piVar5) {
            lVar18 = 0;
            do {
              *(short *)((long)piVar2 + lVar18) =
                   (short)(*(short *)((long)piVar3 + lVar18) * iVar22 +
                           *(short *)((long)piVar19 + lVar18) * iVar34 +
                           *(short *)((long)piVar32 + lVar18) * iVar6 >> 0xc);
              lVar18 = lVar18 + 2;
            } while (lVar18 != 0x50);
          }
          puVar30 = local_a0;
          if (piVar29 != piVar33) {
            lVar18 = 0;
            if (piVar29 < piVar33) {
              do {
                *(undefined1 *)((long)piVar29 + lVar18) = *(undefined1 *)((long)piVar33 + lVar18);
                lVar9 = lVar18 + 1;
                if (lVar9 == 0xd4) break;
                *(undefined1 *)((long)piVar29 + lVar9) = *(undefined1 *)((long)piVar33 + lVar9);
                lVar18 = lVar18 + 2;
              } while (lVar18 != 0xd4);
            }
            else {
              do {
                *(undefined1 *)((long)param_1 + lVar18 + 0x3af) =
                     *(undefined1 *)((long)param_1 + lVar18 + 0x3ff);
                bVar12 = lVar18 != -0xd3;
                lVar18 = lVar18 + -1;
              } while (bVar12);
            }
            puVar30 = *(uint **)(param_1 + 0x24);
          }
          *(undefined8 *)(param_1 + 0xec) = *(undefined8 *)piVar2;
          *(undefined8 *)(param_1 + 0xee) = *(undefined8 *)(param_1 + 0x13f);
          *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0x141);
          *(undefined8 *)(param_1 + 0xf2) = *(undefined8 *)(param_1 + 0x143);
          *(undefined8 *)(param_1 + 0xf4) = *(undefined8 *)(param_1 + 0x145);
          *(undefined8 *)(param_1 + 0xf6) = *(undefined8 *)(param_1 + 0x147);
          *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x149);
          *(undefined8 *)(param_1 + 0xfa) = *(undefined8 *)(param_1 + 0x14b);
          *(undefined8 *)(param_1 + 0xfc) = *(undefined8 *)(param_1 + 0x14d);
          *(undefined8 *)(param_1 + 0xfe) = *(undefined8 *)(param_1 + 0x14f);
          *(undefined8 *)piVar5 = *(undefined8 *)piVar16;
          *(undefined8 *)(param_1 + 0x153) = *(undefined8 *)(param_1 + 0xb4);
          param_1[0x155] = param_1[0xb6];
          *(undefined8 *)(param_1 + 0x156) = *(undefined8 *)piVar2;
          *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x13f);
          *(undefined8 *)(param_1 + 0x15a) = *(undefined8 *)(param_1 + 0x141);
          *(undefined8 *)(param_1 + 0x15c) = *(undefined8 *)(param_1 + 0x143);
          *(undefined8 *)(param_1 + 0x15e) = *(undefined8 *)(param_1 + 0x145);
          *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x147);
          *(undefined8 *)(param_1 + 0x162) = *(undefined8 *)(param_1 + 0x149);
          *(undefined8 *)(param_1 + 0x164) = *(undefined8 *)(param_1 + 0x14b);
          *(undefined8 *)(param_1 + 0x166) = *(undefined8 *)(param_1 + 0x14d);
          *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x14f);
          local_70[9] = (int)(short)*puVar30;
          local_70[8] = (int)*(short *)((long)puVar30 + 2);
          local_70[7] = (int)(short)puVar30[1];
          local_70[6] = (int)*(short *)((long)puVar30 + 6);
          sVar11 = *(short *)((long)puVar30 + 0x12);
          local_70[5] = (int)(short)puVar30[2];
          local_70[0] = (int)sVar11;
          local_70[4] = (int)*(short *)((long)puVar30 + 10);
          local_70[3] = (int)(short)puVar30[3];
          local_70[2] = (int)*(short *)((long)puVar30 + 0xe);
          local_70[1] = (int)(short)puVar30[4];
          for (piVar23 = piVar5; piVar23 < param_1 + 0x165; piVar23 = (int *)((long)piVar23 + 2)) {
            lVar18 = 0;
            iVar22 = 0;
            iVar34 = (int)sVar11;
            while( true ) {
              lVar9 = lVar18 * 2;
              lVar18 = lVar18 + 1;
              iVar22 = iVar22 + *(short *)((long)piVar23 + lVar9) * iVar34;
              if (lVar18 == 10) break;
              iVar34 = local_70[lVar18];
            }
            iVar34 = (int)(short)piVar23[5] - (iVar22 >> 0xc);
            if (0xffff < iVar34 + 0x8000U) {
              piVar28[0] = 0;
              piVar28[1] = 0;
              param_1[0x6c] = 0;
              param_1[0x6d] = 0;
              param_1[0x6e] = 0;
              param_1[0x6f] = 0;
              param_1[0x70] = 0;
              param_1[0x71] = 0;
              param_1[0x72] = 0;
              param_1[0x73] = 0;
              param_1[0x74] = 0;
              param_1[0x75] = 0;
              param_1[0x76] = 0;
              param_1[0x77] = 0;
              param_1[0x78] = 0;
              param_1[0x79] = 0;
              param_1[0x7a] = 0;
              param_1[0x7b] = 0;
              param_1[0x7c] = 0;
              param_1[0x7d] = 0;
              piVar16[0] = 0;
              piVar16[1] = 0;
              param_1[0xb4] = 0;
              param_1[0xb5] = 0;
              param_1[0xb6] = 0;
              goto LAB_001026b8;
            }
            *(short *)(piVar23 + 5) = (short)iVar34;
          }
          uVar10 = *(undefined8 *)(piVar23 + -0xd);
          *(undefined8 *)piVar28 = *(undefined8 *)(piVar23 + -0xf);
          *(undefined8 *)(param_1 + 0x6c) = uVar10;
          uVar10 = *(undefined8 *)(piVar23 + -9);
          *(undefined8 *)(param_1 + 0x6e) = *(undefined8 *)(piVar23 + -0xb);
          *(undefined8 *)(param_1 + 0x70) = uVar10;
          uVar10 = *(undefined8 *)(piVar23 + -5);
          *(undefined8 *)(param_1 + 0x72) = *(undefined8 *)(piVar23 + -7);
          *(undefined8 *)(param_1 + 0x74) = uVar10;
          uVar10 = *(undefined8 *)(piVar23 + -1);
          *(undefined8 *)(param_1 + 0x76) = *(undefined8 *)(piVar23 + -3);
          *(undefined8 *)(param_1 + 0x78) = uVar10;
          uVar10 = *(undefined8 *)(piVar23 + 3);
          *(undefined8 *)(param_1 + 0x7a) = *(undefined8 *)(piVar23 + 1);
          *(undefined8 *)(param_1 + 0x7c) = uVar10;
          uVar10 = *(undefined8 *)(piVar23 + 2);
          *(undefined8 *)piVar16 = *(undefined8 *)piVar23;
          *(undefined8 *)(param_1 + 0xb4) = uVar10;
          param_1[0xb6] = piVar23[4];
LAB_001026b8:
          *param_1 = 0;
          if (piVar28 < param_1 + 0x7e) {
            piVar23 = piVar28;
            puVar31 = local_b0;
            do {
              piVar24 = (int *)((long)piVar23 + 2);
              uVar27 = 0x8000;
              iVar34 = (short)*piVar23 * 4;
              if (-0x8000 < iVar34) {
                if (0x7fff < iVar34) {
                  iVar34 = 0x7fff;
                }
                uVar27 = (undefined2)iVar34;
              }
              *puVar31 = uVar27;
              piVar23 = piVar24;
              puVar31 = puVar31 + 1;
            } while (piVar24 < param_1 + 0x7e);
            local_b0 = local_b0 + 0x28;
          }
          local_a8 = local_a8 + 2;
          local_a0 = local_a0 + 0xf;
          if (local_a8 == puVar15) {
            uVar10 = *(undefined8 *)(param_1 + 0xaa);
            uVar8 = *(undefined8 *)(param_1 + 0xac);
            param_1[2] = param_1[1];
            *(undefined8 *)(param_1 + 0xaa) = *(undefined8 *)(param_1 + 0xae);
            *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_1 + 0xb0);
            *(undefined8 *)(param_1 + 0xae) = uVar10;
            *(undefined8 *)(param_1 + 0xb0) = uVar8;
            return;
          }
          uVar17 = *local_a8;
          param_1[0x22] = uVar17;
          *(uint **)(param_1 + 0x24) = local_a0;
          piVar23 = *(int **)(param_1 + 0x20);
          local_94 = *piVar23;
          if (local_94 != 0) goto LAB_00102358;
LAB_00102740:
          iVar34 = piVar23[1];
          iVar22 = piVar23[2];
          local_98 = piVar23[3];
          *(int **)(param_1 + 0x20) = piVar23 + 4;
          local_94 = 0;
        } while( true );
      }
    }
    iVar34 = iVar34 + 1;
    piVar19 = piVar29;
    piVar29 = piVar28;
    piVar16 = piVar16 + 1;
  } while( true );
}

