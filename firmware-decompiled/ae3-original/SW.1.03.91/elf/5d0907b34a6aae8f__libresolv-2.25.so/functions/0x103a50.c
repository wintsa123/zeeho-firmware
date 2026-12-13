// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00103a50
// address: 0x103a50
// body: available
// range: 0x103a50-0x103e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103a50(undefined8 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  ppuVar5 = __ctype_b_loc();
  iVar15 = 0;
  puVar14 = *ppuVar5;
  pbVar6 = (byte *)*param_1;
  while( true ) {
    pbVar13 = pbVar6 + 1;
    uVar11 = (ulong)*pbVar6;
    if ((puVar14[uVar11] >> 0xb & 1) == 0) break;
    iVar15 = (*pbVar6 - 0x30) + iVar15 * 10;
    pbVar6 = pbVar13;
  }
  pbVar7 = pbVar6;
  if ((puVar14[uVar11] >> 0xd & 1) == 0) {
    iVar9 = 0;
    iVar16 = 0;
    iVar17 = 0;
  }
  else {
    while( true ) {
      pbVar6 = pbVar13;
      uVar11 = (ulong)*pbVar6;
      if ((puVar14[uVar11] >> 0xd & 1) == 0) break;
      pbVar13 = pbVar6 + 1;
      pbVar7 = pbVar6;
    }
    iVar17 = 0;
    uVar12 = uVar11;
    pbVar13 = pbVar6;
    if ((puVar14[uVar11] >> 0xb & 1) == 0) {
      pbVar13 = pbVar7 + 2;
      iVar9 = 0;
      iVar16 = 0;
    }
    else {
      while( true ) {
        uVar11 = (ulong)pbVar13[1];
        pbVar6 = pbVar13 + 1;
        iVar17 = (int)uVar12 + -0x30 + iVar17 * 10;
        if ((puVar14[uVar11] >> 0xb & 1) == 0) break;
        uVar12 = uVar11;
        pbVar13 = pbVar6;
      }
      uVar3 = puVar14[uVar11];
      pbVar7 = pbVar6;
      if ((uVar3 >> 0xd & 1) != 0) {
        while( true ) {
          uVar11 = (ulong)pbVar7[1];
          pbVar6 = pbVar7 + 1;
          uVar3 = puVar14[uVar11];
          pbVar13 = pbVar7;
          if ((uVar3 >> 0xd & 1) == 0) break;
          pbVar7 = pbVar6;
        }
      }
      pbVar13 = pbVar13 + 2;
      if ((uVar3 >> 0xb & 1) == 0) {
        iVar9 = 0;
        iVar16 = 0;
      }
      else {
        if ((puVar14[uVar11] >> 0xb & 1) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = 0;
          pbVar13 = pbVar6;
          while( true ) {
            iVar9 = (int)uVar11;
            uVar11 = (ulong)pbVar13[1];
            pbVar6 = pbVar13 + 1;
            iVar16 = iVar9 + -0x30 + iVar16 * 10;
            if ((puVar14[uVar11] >> 0xb & 1) == 0) break;
            pbVar13 = pbVar6;
          }
          pbVar13 = pbVar13 + 2;
        }
        bVar2 = pbVar6[1];
        uVar3 = puVar14[bVar2];
        if ((int)uVar11 == 0x2e) {
          uVar11 = (ulong)pbVar6[2];
          uVar4 = puVar14[uVar11];
          uVar8 = (uint)uVar4;
          if ((uVar3 >> 0xb & 1) == 0) {
            iVar9 = 0;
            uVar10 = (uint)uVar3;
          }
          else {
            uVar11 = (ulong)pbVar6[3];
            iVar9 = (bVar2 - 0x30) * 100;
            uVar3 = puVar14[uVar11];
            if ((uVar4 >> 0xb & 1) == 0) {
              pbVar13 = pbVar6 + 2;
              uVar10 = (uint)uVar4;
              uVar8 = (uint)uVar3;
            }
            else {
              uVar11 = (ulong)pbVar6[4];
              iVar9 = iVar9 + (pbVar6[2] - 0x30) * 10;
              puVar1 = puVar14 + uVar11;
              if ((uVar3 >> 0xb & 1) == 0) {
                pbVar13 = pbVar6 + 3;
                uVar10 = (uint)uVar3;
                uVar8 = (uint)*puVar1;
              }
              else {
                uVar11 = (ulong)pbVar6[5];
                iVar9 = iVar9 + (pbVar6[3] - 0x30);
                pbVar13 = pbVar6 + 4;
                uVar8 = (uint)puVar14[uVar11];
                uVar10 = (uint)*puVar1;
              }
            }
          }
        }
        else {
          iVar9 = 0;
          pbVar13 = pbVar6;
          uVar11 = (ulong)bVar2;
          uVar10 = (uint)puVar14[*pbVar6];
          uVar8 = (uint)uVar3;
        }
        if ((uVar10 >> 0xd & 1) != 0) goto LAB_00103ba0;
        do {
          pbVar6 = pbVar13;
          pbVar13 = pbVar6 + 1;
          uVar11 = (ulong)pbVar6[2];
          uVar10 = uVar8 & 0x2000;
          uVar8 = (uint)puVar14[uVar11];
        } while (uVar10 == 0);
        pbVar6 = pbVar6 + 2;
        if ((puVar14[uVar11] >> 0xd & 1) != 0) {
          do {
            pbVar13 = pbVar6;
            uVar11 = (ulong)pbVar13[1];
            uVar8 = (uint)puVar14[uVar11];
LAB_00103ba0:
            pbVar6 = pbVar13 + 1;
          } while ((uVar8 >> 0xd & 1) != 0);
        }
        pbVar13 = pbVar13 + 2;
      }
    }
  }
  uVar8 = (uint)uVar11;
  if (uVar8 == 0x57) {
LAB_00103c10:
    iVar15 = (-0x80000000 - iVar9) + (iVar16 + (iVar17 + iVar15 * 0x3c) * 0x3c) * -1000;
  }
  else {
    if (uVar8 < 0x58) {
      if (uVar8 != 0x4e) {
        if (uVar8 == 0x53) goto LAB_00103c10;
        if (uVar8 != 0x45) goto LAB_00103cfc;
      }
    }
    else if (uVar8 != 0x6e) {
      if (uVar8 < 0x6f) {
        if (uVar8 == 0x65) goto LAB_00103d0c;
      }
      else if ((uVar8 == 0x73) || (uVar8 == 0x77)) goto LAB_00103c10;
LAB_00103cfc:
      iVar15 = 0;
      goto LAB_00103c38;
    }
LAB_00103d0c:
    iVar15 = iVar9 + -0x80000000 + (iVar16 + (iVar17 + iVar15 * 0x3c) * 0x3c) * 1000;
  }
LAB_00103c38:
  if (uVar8 == 0x57) {
LAB_00103c60:
    *param_2 = 2;
    uVar3 = puVar14[pbVar6[1]];
  }
  else {
    if (uVar8 < 0x58) {
      if ((uVar8 == 0x4e) || (uVar8 == 0x53)) goto LAB_00103c94;
      if (uVar8 != 0x45) goto LAB_00103cdc;
      goto LAB_00103c60;
    }
    if (uVar8 == 0x6e) {
LAB_00103c94:
      *param_2 = 1;
    }
    else {
      if (uVar8 < 0x6f) {
        if (uVar8 == 0x65) goto LAB_00103c60;
      }
      else {
        if (uVar8 == 0x73) goto LAB_00103c94;
        if (uVar8 == 0x77) goto LAB_00103c60;
      }
LAB_00103cdc:
      *param_2 = 0;
    }
    uVar3 = puVar14[pbVar6[1]];
  }
  if ((uVar3 >> 0xd & 1) == 0) {
    do {
      pbVar6 = pbVar13;
      pbVar13 = pbVar6 + 1;
    } while ((puVar14[*pbVar13] >> 0xd & 1) == 0);
    pbVar13 = pbVar6 + 2;
    if ((puVar14[*pbVar13] >> 0xd & 1) == 0) goto LAB_00103c84;
  }
  do {
    pbVar13 = pbVar13 + 1;
  } while ((puVar14[*pbVar13] >> 0xd & 1) != 0);
LAB_00103c84:
  *param_1 = pbVar13;
  return iVar15;
}

