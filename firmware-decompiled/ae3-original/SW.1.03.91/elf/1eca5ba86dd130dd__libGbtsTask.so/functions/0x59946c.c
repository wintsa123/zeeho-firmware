// 功能：功能未能确认；可见对 sbc_get_codesize 的调用。
// rea decompile_all
// name: sbc_decode
// address: 0x59946c
// body: available
// range: 0x59946c-0x599c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sbc_decode(long param_1,char *param_2,undefined8 param_3,undefined1 *param_4,ulong param_5,
               long *param_6)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int *local_28;
  int *local_20;
  undefined1 local_14;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    return -5;
  }
  if (((*param_2 != -0x53) || (param_2[1] != '\0')) || (param_2[2] != '\0')) {
    return -2;
  }
  piVar16 = *(int **)(param_1 + 0x10);
  piVar23 = piVar16 + 4;
  iVar11 = (**(code **)(piVar16 + 0x574))(param_2,piVar23);
  local_14 = (undefined1)iVar11;
  if (*piVar16 == 0) {
    memset(piVar16 + 0x29d,0,0x550);
    bVar6 = *(byte *)((long)piVar16 + 0x21);
    piVar16[0x29c] = (uint)bVar6;
    if (bVar6 != 0) {
      iVar15 = ((uint)bVar6 * 2 + 1) * 10;
      iVar21 = 10;
      piVar19 = piVar16 + 0x3f1;
      do {
        *piVar19 = iVar21;
        iVar21 = iVar21 + 10;
        piVar19 = piVar19 + 1;
      } while (iVar21 != iVar15);
      iVar21 = 10;
      piVar19 = piVar16 + 0x401;
      do {
        *piVar19 = iVar21;
        iVar21 = iVar21 + 10;
        piVar19 = piVar19 + 1;
      } while (iVar15 != iVar21);
    }
    *piVar16 = 1;
    uVar10 = sbc_get_codesize(param_1);
    *(undefined2 *)(piVar16 + 9) = uVar10;
    *(undefined1 *)((long)piVar16 + 0x26) = local_14;
  }
  else if (*(char *)(param_1 + 0xd) != *(char *)((long)piVar16 + 0x22)) {
    *(undefined1 *)((long)piVar16 + 0x26) = local_14;
    *(char *)(param_1 + 0xd) = *(char *)((long)piVar16 + 0x22);
  }
  if (param_4 == (undefined1 *)0x0) goto LAB_005996bc;
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  if (iVar11 < 1) goto LAB_005996bc;
  bVar6 = *(byte *)(piVar16 + 6);
  uVar17 = (ulong)bVar6;
  if (*(char *)((long)piVar16 + 0x21) == '\x04') {
    if (bVar6 == 0) {
      uVar20 = 0;
      iVar21 = (uint)*(byte *)((long)piVar16 + 0x12) << 2;
    }
    else {
      uVar13 = (uint)*(byte *)((long)piVar16 + 0x12);
      piVar19 = piVar16 + 0x3f1;
      piVar26 = piVar16 + 0x29d;
      local_20 = (int *)0x0;
      local_28 = piVar16 + 0x11c;
      do {
        if (uVar13 == 0) {
          uVar12 = 0;
        }
        else {
          iVar21 = 0;
          piVar22 = local_28;
          do {
            piVar24 = &DAT_005fe9ac;
            piVar25 = piVar19;
            do {
              iVar15 = *piVar25 + -1;
              *piVar25 = iVar15;
              if (iVar15 < 0) {
                *piVar25 = 0x4f;
                *(undefined8 *)(piVar26 + 0x50) = *(undefined8 *)piVar26;
                *(undefined8 *)(piVar26 + 0x52) = *(undefined8 *)(piVar26 + 2);
                *(undefined8 *)(piVar26 + 0x54) = *(undefined8 *)(piVar26 + 4);
                *(undefined8 *)(piVar26 + 0x56) = *(undefined8 *)(piVar26 + 6);
                piVar26[0x58] = piVar26[8];
                iVar15 = *piVar25;
              }
              piVar25 = piVar25 + 1;
              piVar26[iVar15] =
                   piVar24[2] * piVar22[3] + piVar24[1] * piVar22[2] + *piVar24 * piVar22[1] +
                   piVar24[-1] * *piVar22 >> 0xf;
              piVar24 = piVar24 + 4;
            } while (piVar25 != piVar19 + 8);
            iVar15 = iVar21 << 2;
            piVar24 = &DAT_005fea7c;
            piVar14 = &DAT_005fea2c;
            piVar25 = piVar19;
            do {
              lVar18 = (long)piVar25[4];
              iVar27 = *piVar25;
              piVar25 = piVar25 + 1;
              lVar1 = (long)iVar15;
              iVar15 = iVar15 + 1;
              iVar27 = piVar26[lVar18 + 9] * piVar24[3] + piVar26[(long)iVar27 + 8] * piVar14[3] +
                       piVar26[lVar18 + 7] * piVar24[2] + piVar26[(long)iVar27 + 6] * piVar14[2] +
                       piVar26[lVar18 + 5] * piVar24[1] + piVar26[(long)iVar27 + 4] * piVar14[1] +
                       piVar26[lVar18 + 3] * *piVar24 + piVar26[(long)iVar27 + 2] * *piVar14 +
                       piVar26[lVar18 + 1] * piVar24[-1] + piVar26[iVar27] * piVar14[-1] >> 0xf;
              uVar10 = 0x7fff;
              if ((iVar27 < 0x8000) && (uVar10 = (short)iVar27, iVar27 < -0x8000)) {
                uVar10 = 0x8000;
              }
              *(undefined2 *)
               ((long)piVar23 +
               ((-(ulong)((uint)local_20 >> 0x1f) & 0xffffff8000000000 | (long)local_20 << 7) +
                lVar1 + 0x430) * 2) = uVar10;
              piVar24 = piVar24 + 5;
              piVar14 = piVar14 + 5;
            } while (piVar25 != piVar19 + 4);
            uVar13 = (uint)*(byte *)((long)piVar16 + 0x12);
            iVar21 = iVar21 + 1;
            piVar22 = piVar22 + 0x10;
            uVar12 = uVar13;
          } while (iVar21 < (int)uVar13);
        }
        piVar19 = piVar19 + 0x10;
        piVar26 = piVar26 + 0xaa;
        uVar2 = (uint)local_20 + 1;
        local_20 = (int *)(ulong)uVar2;
        local_28 = local_28 + 8;
        uVar17 = (ulong)*(byte *)(piVar16 + 6);
      } while ((int)uVar2 < (int)(uint)*(byte *)(piVar16 + 6));
      iVar21 = uVar12 << 2;
      uVar20 = uVar17;
    }
LAB_00599798:
    if (param_5 < (ulong)(long)(iVar21 * (int)uVar20 * 2)) {
LAB_005997ac:
      iVar21 = 0;
      if (uVar20 != 0) {
        iVar21 = (int)(param_5 / (uVar20 << 1));
      }
    }
    if (0 < iVar21) {
      piVar23 = piVar16 + 0x21c;
      while( true ) {
        if ((int)uVar17 != 0) {
          iVar15 = 0;
          piVar19 = piVar23;
          puVar8 = param_4;
          do {
            param_4 = puVar8 + 2;
            uVar9 = (undefined1)((uint)*piVar19 >> 8);
            uVar7 = (undefined1)*piVar19;
            if (*(char *)(param_1 + 0xe) == '\x01') {
              *puVar8 = uVar9;
              puVar8[1] = uVar7;
            }
            else {
              *puVar8 = uVar7;
              puVar8[1] = uVar9;
            }
            iVar15 = iVar15 + 1;
            piVar19 = piVar19 + 0x40;
            puVar8 = param_4;
          } while (iVar15 < (int)(uint)*(byte *)(piVar16 + 6));
        }
        piVar23 = (int *)((long)piVar23 + 2);
        if (piVar23 == (int *)((long)piVar16 + ((ulong)(iVar21 - 1) + 0x439) * 2)) break;
        uVar17 = (ulong)*(byte *)(piVar16 + 6);
      }
    }
  }
  else {
    if (*(char *)((long)piVar16 + 0x21) == '\b') {
      if (bVar6 == 0) {
        uVar13 = (uint)*(byte *)((long)piVar16 + 0x12);
        uVar20 = 0;
      }
      else {
        uVar12 = (uint)*(byte *)((long)piVar16 + 0x12);
        local_20 = piVar16 + 0x11c;
        piVar19 = piVar16 + 0x3f1;
        piVar26 = piVar16 + 0x29d;
        iVar21 = 0;
        do {
          uVar13 = 0;
          if (uVar12 != 0) {
            iVar15 = 0;
            lVar1 = (long)iVar21 * 0xaa;
            piVar22 = local_20;
            do {
              piVar24 = &DAT_005feac8;
              piVar25 = piVar19;
              do {
                iVar27 = *piVar25 + -1;
                if (iVar27 < 0) {
                  *piVar25 = 0x9f;
                  piVar14 = piVar26;
                  do {
                    piVar3 = piVar14 + 1;
                    piVar14[0xa0] = *piVar14;
                    piVar14 = piVar3;
                  } while (piVar3 != piVar26 + 9);
                  iVar27 = *piVar25;
                }
                else {
                  *piVar25 = iVar27;
                }
                piVar14 = piVar24 + 8;
                piVar25 = piVar25 + 1;
                piVar16[lVar1 + iVar27 + 0x29d] =
                     piVar24[7] * piVar22[7] + piVar24[6] * piVar22[6] + piVar24[5] * piVar22[5] +
                     piVar24[4] * piVar22[4] + piVar24[3] * piVar22[3] + piVar24[2] * piVar22[2] +
                     piVar24[1] * piVar22[1] + *piVar24 * *piVar22 >> 0xf;
                piVar24 = piVar14;
              } while (piVar14 != &DAT_005fecc8);
              iVar27 = iVar15 << 3;
              piVar24 = &DAT_005fed6c;
              piVar14 = &DAT_005feccc;
              piVar25 = piVar19;
              do {
                iVar4 = piVar25[8];
                iVar5 = *piVar25;
                piVar25 = piVar25 + 1;
                lVar18 = (long)iVar27;
                iVar27 = iVar27 + 1;
                iVar4 = piVar16[lVar1 + (iVar4 + 9) + 0x29d] * piVar24[3] +
                        piVar16[lVar1 + (iVar5 + 8) + 0x29d] * piVar14[3] +
                        piVar16[lVar1 + (iVar4 + 7) + 0x29d] * piVar24[2] +
                        piVar16[lVar1 + (iVar5 + 6) + 0x29d] * piVar14[2] +
                        piVar16[lVar1 + (iVar4 + 5) + 0x29d] * piVar24[1] +
                        piVar16[lVar1 + (iVar5 + 4) + 0x29d] * piVar14[1] +
                        piVar16[lVar1 + (iVar4 + 3) + 0x29d] * *piVar24 +
                        piVar16[lVar1 + (iVar5 + 2) + 0x29d] * *piVar14 +
                        piVar16[lVar1 + (iVar4 + 1) + 0x29d] * piVar24[-1] +
                        piVar16[lVar1 + iVar5 + 0x29d] * piVar14[-1] >> 0xf;
                uVar10 = 0x7fff;
                if ((iVar4 < 0x8000) && (uVar10 = (short)iVar4, iVar4 < -0x8000)) {
                  uVar10 = 0x8000;
                }
                *(undefined2 *)((long)piVar23 + ((long)iVar21 * 0x80 + lVar18 + 0x430) * 2) = uVar10
                ;
                piVar24 = piVar24 + 5;
                piVar14 = piVar14 + 5;
              } while (piVar19 + 8 != piVar25);
              uVar12 = (uint)*(byte *)((long)piVar16 + 0x12);
              iVar15 = iVar15 + 1;
              piVar22 = piVar22 + 0x10;
              uVar13 = uVar12;
            } while (iVar15 < (int)uVar12);
          }
          iVar21 = iVar21 + 1;
          piVar19 = piVar19 + 0x10;
          piVar26 = piVar26 + 0xaa;
          local_20 = local_20 + 8;
          uVar17 = (ulong)*(byte *)(piVar16 + 6);
          uVar20 = uVar17;
        } while (iVar21 < (int)(uint)*(byte *)(piVar16 + 6));
      }
      iVar21 = uVar13 << 3;
      goto LAB_00599798;
    }
    uVar20 = uVar17;
    if (param_5 < (ulong)(long)(int)((uint)bVar6 * -10)) goto LAB_005997ac;
    iVar21 = -5;
  }
  if (param_6 != (long *)0x0) {
    *param_6 = (long)(int)((uint)*(byte *)(piVar16 + 6) * iVar21 * 2);
  }
LAB_005996bc:
  return (long)iVar11;
}

