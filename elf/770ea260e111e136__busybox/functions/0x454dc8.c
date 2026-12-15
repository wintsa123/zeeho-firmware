// 功能：功能未能确认；检查条件 param_1[0x24] != 0。
// rea decompile_all
// name: FUN_00454dc8
// address: 0x454dc8
// body: available
// range: 0x454dc8-0x45568b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00454dc8(uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *extraout_x11;
  uint *extraout_x11_00;
  uint *extraout_x11_01;
  uint *extraout_x11_02;
  uint *extraout_x12;
  uint *extraout_x12_00;
  uint *puVar17;
  uint *extraout_x12_01;
  uint *extraout_x12_02;
  uint extraout_w13;
  undefined8 uVar18;
  undefined8 extraout_x13;
  int extraout_w14;
  undefined8 uVar19;
  undefined8 extraout_x14;
  int iVar20;
  int extraout_w15;
  undefined8 uVar21;
  undefined8 extraout_x15;
  
  puVar17 = param_1 + 10;
  if (*(ulong *)(param_1 + 0xe) < *(ulong *)(param_1 + 0x12)) {
    if (param_1[0x24] != 0) {
      FUN_00454b50(puVar17,param_1 + 0x24,param_1[0x1f]);
      param_1 = extraout_x11;
      puVar17 = extraout_x12;
    }
    uVar18 = 0xffffff;
    uVar21 = 0x800;
    uVar19 = 1;
    do {
      while( true ) {
        uVar15 = *(ulong *)(puVar17 + 4);
        if ((*(ulong *)(puVar17 + 8) <= uVar15) ||
           (uVar2 = *(ulong *)(param_1 + 6), *(ulong *)(param_1 + 8) < uVar2)) goto LAB_00454de4;
        uVar8 = (uint)uVar18;
        uVar13 = param_1[0x23];
        uVar16 = (ulong)uVar13;
        if (*param_1 <= uVar8) {
          *param_1 = *param_1 << 8;
          *(ulong *)(param_1 + 6) = uVar2 + 1;
          param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + uVar2) + param_1[1] * 0x100;
        }
        lVar9 = (ulong)(param_1[0x27] & (uint)uVar15) + uVar16 * 0x10;
        uVar3 = *(ushort *)((long)param_1 + lVar9 * 2 + 0xa0);
        uVar10 = (*param_1 >> 0xb) * (uint)uVar3;
        iVar20 = (int)uVar21;
        if (uVar10 <= param_1[1]) break;
        *param_1 = uVar10;
        *(ushort *)((long)param_1 + lVar9 * 2 + 0xa0) =
             uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
        if (uVar15 == 0) {
          lVar9 = *(long *)(puVar17 + 10) + -1;
        }
        else {
          lVar9 = uVar15 - 1;
        }
        if (*(long *)(puVar17 + 6) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)*(byte *)(*(long *)puVar17 + lVar9);
        }
        lVar9 = (ulong)((uVar10 >> (ulong)(8 - param_1[0x25] & 0x1f)) +
                       (int)((param_1[0x26] & uVar15) << ((ulong)param_1[0x25] & 0x3f))) * 0x600 +
                0xf0c;
        if (uVar13 < 7) {
          uVar15 = 1;
          do {
            lVar11 = uVar15 * 2;
            if (*param_1 <= uVar8) {
              *param_1 = *param_1 << 8;
              lVar12 = *(long *)(param_1 + 6);
              *(long *)(param_1 + 6) = lVar12 + 1;
              param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar12) + param_1[1] * 0x100;
            }
            uVar10 = (int)uVar15 * 2;
            uVar3 = *(ushort *)((long)param_1 + lVar11 + lVar9);
            uVar13 = (*param_1 >> 0xb) * (uint)uVar3;
            if (param_1[1] < uVar13) {
              *param_1 = uVar13;
              *(ushort *)((long)param_1 + lVar11 + lVar9) =
                   uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
            }
            else {
              *param_1 = *param_1 - uVar13;
              param_1[1] = param_1[1] - uVar13;
              uVar10 = uVar10 + 1;
              *(ushort *)((long)param_1 + lVar11 + lVar9) = uVar3 - (uVar3 >> 5);
            }
            uVar15 = (ulong)uVar10;
          } while (uVar10 < 0x100);
        }
        else {
          lVar11 = (uVar15 - 1) - (ulong)param_1[0x1f];
          if (uVar15 <= param_1[0x1f]) {
            lVar11 = lVar11 + *(long *)(puVar17 + 10);
          }
          if (*(long *)(puVar17 + 6) == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = (uint)*(byte *)(*(long *)puVar17 + lVar11);
          }
          uVar14 = 0x100;
          uVar10 = 1;
          do {
            uVar13 = uVar13 << 1;
            uVar1 = uVar13 & uVar14;
            lVar11 = (ulong)(uVar14 + uVar10 + uVar1) * 2;
            if (*param_1 <= uVar8) {
              *param_1 = *param_1 << 8;
              lVar12 = *(long *)(param_1 + 6);
              *(long *)(param_1 + 6) = lVar12 + 1;
              param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar12) + param_1[1] * 0x100;
            }
            uVar10 = uVar10 * 2;
            uVar3 = *(ushort *)((long)param_1 + lVar11 + lVar9);
            uVar4 = (*param_1 >> 0xb) * (uint)uVar3;
            if (param_1[1] < uVar4) {
              *param_1 = uVar4;
              *(ushort *)((long)param_1 + lVar11 + lVar9) =
                   uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
              uVar14 = uVar14 & (uVar1 ^ 0xffffffff);
            }
            else {
              *param_1 = *param_1 - uVar4;
              param_1[1] = param_1[1] - uVar4;
              uVar10 = uVar10 + 1;
              *(ushort *)((long)param_1 + lVar11 + lVar9) = uVar3 - (uVar3 >> 5);
              uVar14 = uVar1;
            }
          } while (uVar10 < 0x100);
        }
        lVar9 = *(long *)(puVar17 + 4);
        *(long *)(puVar17 + 4) = lVar9 + 1;
        *(char *)(*(long *)puVar17 + lVar9) = (char)uVar10;
        if (*(ulong *)(puVar17 + 6) < *(ulong *)(puVar17 + 4)) {
          *(ulong *)(puVar17 + 6) = *(ulong *)(puVar17 + 4);
        }
        uVar13 = param_1[0x23];
        if (uVar13 < 4) {
          param_1[0x23] = 0;
        }
        else {
          uVar8 = uVar13 - 3;
          if (9 < uVar13) {
            uVar8 = uVar13 - 6;
          }
          param_1[0x23] = uVar8;
        }
      }
      uVar14 = *param_1 - uVar10;
      uVar10 = param_1[1] - uVar10;
      *param_1 = uVar14;
      param_1[1] = uVar10;
      *(ushort *)((long)param_1 + lVar9 * 2 + 0xa0) = uVar3 - (uVar3 >> 5);
      if (uVar14 <= uVar8) {
        *param_1 = uVar14 * 0x100;
        lVar11 = *(long *)(param_1 + 6);
        *(long *)(param_1 + 6) = lVar11 + 1;
        param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar10 * 0x100;
      }
      uVar3 = *(ushort *)((long)param_1 + uVar16 * 2 + 0x220);
      uVar10 = (*param_1 >> 0xb) * (uint)uVar3;
      if (param_1[1] < uVar10) {
        *param_1 = uVar10;
        *(ushort *)((long)param_1 + uVar16 * 2 + 0x220) =
             uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
        uVar8 = 10;
        if (uVar13 < 7) {
          uVar8 = 7;
        }
        param_1[0x23] = uVar8;
        param_1[0x22] = param_1[0x21];
        param_1[0x21] = param_1[0x20];
        param_1[0x20] = param_1[0x1f];
        FUN_00454bfc(param_1,param_1 + 0x1c1);
        uVar13 = extraout_x11_00[0x24];
        if (5 < uVar13) {
          uVar13 = 5;
        }
        uVar15 = 1;
        do {
          lVar9 = ((ulong)(uVar13 - 2) + 8) * 0x80 + uVar15 * 2;
          if (*extraout_x11_00 <= extraout_w13) {
            *extraout_x11_00 = *extraout_x11_00 << 8;
            lVar11 = *(long *)(extraout_x11_00 + 6);
            *(long *)(extraout_x11_00 + 6) = lVar11 + 1;
            extraout_x11_00[1] =
                 (uint)*(byte *)(*(long *)(extraout_x11_00 + 4) + lVar11) +
                 extraout_x11_00[1] * 0x100;
          }
          uVar8 = (int)uVar15 * 2;
          uVar3 = *(ushort *)((long)extraout_x11_00 + lVar9);
          uVar10 = (*extraout_x11_00 >> 0xb) * (uint)uVar3;
          if (extraout_x11_00[1] < uVar10) {
            *extraout_x11_00 = uVar10;
            *(ushort *)((long)extraout_x11_00 + lVar9) =
                 uVar3 + (short)((int)(extraout_w15 - (uint)uVar3) >> 5);
          }
          else {
            *extraout_x11_00 = *extraout_x11_00 - uVar10;
            extraout_x11_00[1] = extraout_x11_00[1] - uVar10;
            uVar8 = uVar8 + 1;
            *(ushort *)((long)extraout_x11_00 + lVar9) = uVar3 - (uVar3 >> 5);
          }
          uVar15 = (ulong)uVar8;
        } while (uVar8 < 0x40);
        uVar8 = uVar8 - 0x40;
        if (uVar8 < 4) {
          extraout_x11_00[0x1f] = uVar8;
          param_1 = extraout_x11_00;
          puVar17 = extraout_x12_00;
        }
        else {
          uVar13 = (uVar8 & 1) + 2;
          extraout_x11_00[0x1f] = uVar13;
          uVar10 = (uVar8 >> 1) - 1;
          if (uVar8 < 0xe) {
            uVar13 = uVar13 << (ulong)(uVar10 & 0x1f);
            uVar14 = 0;
            uVar15 = 1;
            extraout_x11_00[0x1f] = uVar13;
            do {
              lVar9 = ((ulong)uVar13 - (ulong)uVar8) * 2 + -2 + uVar15 * 2;
              if (*extraout_x11_00 <= extraout_w13) {
                *extraout_x11_00 = *extraout_x11_00 << 8;
                lVar11 = *(long *)(extraout_x11_00 + 6);
                *(long *)(extraout_x11_00 + 6) = lVar11 + 1;
                extraout_x11_00[1] =
                     (uint)*(byte *)(*(long *)(extraout_x11_00 + 4) + lVar11) +
                     extraout_x11_00[1] * 0x100;
              }
              uVar1 = (int)uVar15 * 2;
              uVar3 = *(ushort *)((long)extraout_x11_00 + lVar9 + 0x600);
              uVar4 = extraout_x11_00[0x1f];
              uVar5 = (*extraout_x11_00 >> 0xb) * (uint)uVar3;
              if (extraout_x11_00[1] < uVar5) {
                *extraout_x11_00 = uVar5;
                *(ushort *)((long)extraout_x11_00 + lVar9 + 0x600) =
                     uVar3 + (short)((int)(extraout_w15 - (uint)uVar3) >> 5);
              }
              else {
                *extraout_x11_00 = *extraout_x11_00 - uVar5;
                extraout_x11_00[1] = extraout_x11_00[1] - uVar5;
                *(ushort *)((long)extraout_x11_00 + lVar9 + 0x600) = uVar3 - (uVar3 >> 5);
                uVar1 = uVar1 + 1;
                extraout_x11_00[0x1f] = (extraout_w14 << (ulong)(uVar14 & 0x1f)) + uVar4;
              }
              uVar15 = (ulong)uVar1;
              uVar14 = uVar14 + 1;
              param_1 = extraout_x11_00;
              puVar17 = extraout_x12_00;
            } while (uVar14 < uVar10);
          }
          else {
            iVar20 = (uVar8 >> 1) - 5;
            do {
              if (*extraout_x11_00 <= extraout_w13) {
                *extraout_x11_00 = *extraout_x11_00 << 8;
                lVar9 = *(long *)(extraout_x11_00 + 6);
                *(long *)(extraout_x11_00 + 6) = lVar9 + 1;
                extraout_x11_00[1] =
                     (uint)*(byte *)(*(long *)(extraout_x11_00 + 4) + lVar9) +
                     extraout_x11_00[1] * 0x100;
              }
              iVar20 = iVar20 + -1;
              uVar8 = *extraout_x11_00 >> 1;
              *extraout_x11_00 = uVar8;
              uVar13 = (int)(extraout_x11_00[1] - uVar8) >> 0x1f;
              extraout_x11_00[1] = (uVar8 & uVar13) + (extraout_x11_00[1] - uVar8);
              uVar13 = uVar13 + extraout_x11_00[0x1f] * 2 + 1;
              extraout_x11_00[0x1f] = uVar13;
            } while (iVar20 != 0);
            uVar15 = 1;
            extraout_x11_00[0x1f] = uVar13 * 0x10;
            uVar13 = 0;
            do {
              lVar9 = uVar15 * 2;
              if (*extraout_x11_00 <= extraout_w13) {
                *extraout_x11_00 = *extraout_x11_00 << 8;
                lVar11 = *(long *)(extraout_x11_00 + 6);
                *(long *)(extraout_x11_00 + 6) = lVar11 + 1;
                extraout_x11_00[1] =
                     (uint)*(byte *)(*(long *)(extraout_x11_00 + 4) + lVar11) +
                     extraout_x11_00[1] * 0x100;
              }
              uVar8 = (int)uVar15 * 2;
              uVar3 = *(ushort *)((long)extraout_x11_00 + lVar9 + 0x6e4);
              uVar10 = extraout_x11_00[0x1f];
              uVar14 = (*extraout_x11_00 >> 0xb) * (uint)uVar3;
              if (extraout_x11_00[1] < uVar14) {
                *extraout_x11_00 = uVar14;
                *(ushort *)((long)extraout_x11_00 + lVar9 + 0x6e4) =
                     uVar3 + (short)((int)(extraout_w15 - (uint)uVar3) >> 5);
              }
              else {
                *extraout_x11_00 = *extraout_x11_00 - uVar14;
                extraout_x11_00[1] = extraout_x11_00[1] - uVar14;
                *(ushort *)((long)extraout_x11_00 + lVar9 + 0x6e4) = uVar3 - (uVar3 >> 5);
                uVar8 = uVar8 + 1;
                extraout_x11_00[0x1f] = (extraout_w14 << (ulong)(uVar13 & 0x1f)) + uVar10;
              }
              uVar15 = (ulong)uVar8;
              uVar13 = uVar13 + 1;
              param_1 = extraout_x11_00;
              puVar17 = extraout_x12_00;
            } while (uVar13 != 4);
          }
        }
      }
      else {
        uVar14 = *param_1 - uVar10;
        uVar10 = param_1[1] - uVar10;
        *param_1 = uVar14;
        param_1[1] = uVar10;
        *(ushort *)((long)param_1 + uVar16 * 2 + 0x220) = uVar3 - (uVar3 >> 5);
        if (uVar14 <= uVar8) {
          *param_1 = uVar14 * 0x100;
          lVar11 = *(long *)(param_1 + 6);
          *(long *)(param_1 + 6) = lVar11 + 1;
          param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar10 * 0x100;
        }
        uVar3 = *(ushort *)((long)param_1 + uVar16 * 2 + 0x238);
        uVar14 = (*param_1 >> 0xb) * (uint)uVar3;
        uVar10 = param_1[1];
        if (uVar10 < uVar14) {
          *param_1 = uVar14;
          *(ushort *)((long)param_1 + uVar16 * 2 + 0x238) =
               uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
          if (uVar14 <= uVar8) {
            lVar11 = *(long *)(param_1 + 6);
            *param_1 = uVar14 * 0x100;
            *(long *)(param_1 + 6) = lVar11 + 1;
            param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar10 * 0x100;
          }
          uVar3 = *(ushort *)((long)param_1 + lVar9 * 2 + 0x280);
          uVar8 = (*param_1 >> 0xb) * (uint)uVar3;
          if (param_1[1] < uVar8) {
            *param_1 = uVar8;
            *(ushort *)((long)param_1 + lVar9 * 2 + 0x280) =
                 uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
            uVar8 = 0xb;
            if (uVar13 < 7) {
              uVar8 = 9;
            }
            param_1[0x23] = uVar8;
            param_1[0x24] = (uint)uVar19;
            goto LAB_00455204;
          }
          *param_1 = *param_1 - uVar8;
          param_1[1] = param_1[1] - uVar8;
          *(ushort *)((long)param_1 + lVar9 * 2 + 0x280) = uVar3 - (uVar3 >> 5);
        }
        else {
          uVar13 = *param_1 - uVar14;
          *param_1 = uVar13;
          param_1[1] = uVar10 - uVar14;
          *(ushort *)((long)param_1 + uVar16 * 2 + 0x238) = uVar3 - (uVar3 >> 5);
          if (uVar13 <= uVar8) {
            lVar9 = *(long *)(param_1 + 6);
            *param_1 = uVar13 * 0x100;
            *(long *)(param_1 + 6) = lVar9 + 1;
            param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar9) + (uVar10 - uVar14) * 0x100
            ;
          }
          uVar3 = *(ushort *)((long)param_1 + uVar16 * 2 + 0x250);
          uVar13 = param_1[0x20];
          uVar10 = (*param_1 >> 0xb) * (uint)uVar3;
          if (param_1[1] < uVar10) {
            *param_1 = uVar10;
            *(ushort *)((long)param_1 + uVar16 * 2 + 0x250) =
                 uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
            uVar10 = uVar13;
          }
          else {
            uVar14 = *param_1 - uVar10;
            uVar10 = param_1[1] - uVar10;
            *param_1 = uVar14;
            param_1[1] = uVar10;
            *(ushort *)((long)param_1 + uVar16 * 2 + 0x250) = uVar3 - (uVar3 >> 5);
            if (uVar14 <= uVar8) {
              *param_1 = uVar14 * 0x100;
              lVar9 = *(long *)(param_1 + 6);
              *(long *)(param_1 + 6) = lVar9 + 1;
              param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar9) + uVar10 * 0x100;
            }
            uVar3 = *(ushort *)((long)param_1 + uVar16 * 2 + 0x268);
            uVar8 = param_1[0x21];
            uVar10 = (*param_1 >> 0xb) * (uint)uVar3;
            if (param_1[1] < uVar10) {
              *param_1 = uVar10;
              *(ushort *)((long)param_1 + uVar16 * 2 + 0x268) =
                   uVar3 + (short)((int)(iVar20 - (uint)uVar3) >> 5);
              uVar10 = uVar8;
            }
            else {
              *param_1 = *param_1 - uVar10;
              param_1[1] = param_1[1] - uVar10;
              *(ushort *)((long)param_1 + uVar16 * 2 + 0x268) = uVar3 - (uVar3 >> 5);
              uVar10 = param_1[0x22];
              param_1[0x22] = uVar8;
            }
            param_1[0x21] = uVar13;
          }
          uVar13 = param_1[0x1f];
          param_1[0x1f] = uVar10;
          param_1[0x20] = uVar13;
        }
        uVar13 = 0xb;
        if (param_1[0x23] < 7) {
          uVar13 = 8;
        }
        param_1[0x23] = uVar13;
        FUN_00454bfc(param_1,param_1 + 0x2c2);
        param_1 = extraout_x11_02;
        puVar17 = extraout_x12_02;
      }
LAB_00455204:
      cVar6 = FUN_00454b50(puVar17,param_1 + 0x24,param_1[0x1f]);
      uVar7 = 0;
      param_1 = extraout_x11_01;
      puVar17 = extraout_x12_01;
      uVar18 = extraout_x13;
      uVar19 = extraout_x14;
      uVar21 = extraout_x15;
    } while (cVar6 != '\0');
  }
  else {
LAB_00454de4:
    if (*param_1 < 0x1000000) {
      lVar9 = *(long *)(param_1 + 6);
      *param_1 = *param_1 << 8;
      *(long *)(param_1 + 6) = lVar9 + 1;
      param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar9) + param_1[1] * 0x100;
    }
    uVar7 = 1;
  }
  return uVar7;
}

