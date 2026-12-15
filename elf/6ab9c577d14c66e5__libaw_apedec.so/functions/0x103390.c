// 功能：功能未能确认；函数体调用了 FUN_00102000、FUN_001016b0。
// rea decompile_all
// name: FUN_00103390
// address: 0x103390
// body: available
// range: 0x103390-0x1033fb inclusive
// range: 0x103400-0x1037ab inclusive
// range: 0x1037b0-0x1037eb inclusive
// range: 0x1037f0-0x1037fb inclusive
// range: 0x103800-0x10380b inclusive
// range: 0x103810-0x103823 inclusive
// range: 0x103828-0x1038d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103390(long param_1,uint param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  bool bVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 *puVar19;
  long lVar20;
  undefined1 *puVar22;
  undefined1 *puVar21;
  uint *puVar23;
  uint *puVar24;
  ulong extraout_x18;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  undefined8 uVar29;
  
  puVar28 = *(uint **)(param_1 + 0x9a0);
  puVar27 = *(uint **)(param_1 + 0x998);
  if (*(int *)(param_1 + 0x38) == 3000) {
    if ((int)param_2 < 0x11) {
      iVar26 = 10;
      uVar25 = 0x10;
    }
    else {
      iVar26 = 10;
      FUN_00102000(puVar27,0x10,9,param_2);
      uVar25 = 0x10;
      FUN_00102000(puVar28,0x10,9,(ulong)param_2);
    }
  }
  else if (*(int *)(param_1 + 0x38) == 4000) {
    if (*(int *)(param_1 + 0x34) < 0xef6) {
      uVar29 = 0xb;
      uVar25 = 0x80;
      iVar26 = 10;
    }
    else {
      uVar29 = 0xc;
      uVar25 = 0x100;
      iVar26 = 0xb;
      FUN_001016b0(puVar27 + 0x100,param_2 - 0x100);
      FUN_001016b0(puVar28 + 0x100,extraout_x18 & 0xffffffff);
    }
    if ((int)uVar25 < (int)param_2) {
      FUN_00102000(puVar27,uVar25,uVar29,param_2);
      FUN_00102000(puVar28,uVar25,uVar29,param_2);
    }
  }
  else {
    iVar26 = 10;
    uVar25 = 4;
  }
  puVar1 = (ulong *)(param_1 + 0x50);
  puVar2 = (undefined1 *)(param_1 + 0x8b8);
  puVar3 = (undefined1 *)(param_1 + 0xb8);
  puVar15 = puVar28;
LAB_00103610:
  do {
    puVar24 = puVar27 + 1;
    puVar23 = puVar15 + 1;
    if (puVar28 + (ulong)param_2 + 1 == puVar23) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x38);
    iVar8 = *(int *)(param_1 + 0x58);
    uVar17 = *puVar1;
    uVar9 = *puVar15;
    uVar18 = *puVar27;
    *(int *)(uVar17 + 200) = iVar8;
    if (iVar7 == 1000) {
      if (*(uint *)(param_1 + 0x980) < 3) {
        *(uint *)(param_1 + 0x58) = uVar9;
        *(uint *)(param_1 + 0x60) = uVar9;
        *puVar27 = uVar9;
        iVar7 = *(int *)(param_1 + 0x5c);
        *(int *)(uVar17 + 0x88) = iVar7;
        uVar9 = *(uint *)(param_1 + 0x980);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x70);
        uVar14 = iVar8 * 2 - *(int *)(uVar17 + 0xc4);
        iVar7 = uVar9 + ((int)(uVar14 * iVar4) >> 9);
        *(int *)(param_1 + 0x58) = iVar7;
        if ((int)(uVar9 ^ uVar14) < 1) {
          *(int *)(param_1 + 0x70) = iVar4 + -1;
        }
        else {
          *(int *)(param_1 + 0x70) = iVar4 + 1;
        }
        uVar9 = iVar7 + *(int *)(param_1 + 0x60);
        *(uint *)(param_1 + 0x60) = uVar9;
        *puVar27 = uVar9;
        iVar7 = *(int *)(param_1 + 0x5c);
        *(int *)(uVar17 + 0x88) = iVar7;
        uVar9 = *(uint *)(param_1 + 0x980);
      }
      if (uVar9 < 3) {
        *(uint *)(param_1 + 0x5c) = uVar18;
        *(uint *)(param_1 + 100) = uVar18;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x80);
        uVar9 = iVar7 * 2 - *(int *)(uVar17 + 0x84);
        iVar7 = uVar18 + ((int)(uVar9 * iVar8) >> 9);
        *(int *)(param_1 + 0x5c) = iVar7;
        if ((int)(uVar18 ^ uVar9) < 1) {
          *(int *)(param_1 + 0x80) = iVar8 + -1;
        }
        else {
          *(int *)(param_1 + 0x80) = iVar8 + 1;
        }
        uVar18 = iVar7 + *(int *)(param_1 + 100);
        *(uint *)(param_1 + 100) = uVar18;
      }
LAB_001035e8:
      *puVar15 = uVar18;
      *puVar1 = uVar17 + 4;
      *(int *)(param_1 + 0x980) = *(int *)(param_1 + 0x980) + 1;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x68);
      *(int *)(uVar17 + 0xa8) = iVar7;
      if (*(uint *)(param_1 + 0x980) < uVar25) {
        *(uint *)(param_1 + 0x58) = uVar9;
        *(uint *)(param_1 + 0x68) = uVar9;
        uVar9 = uVar9 + *(int *)(param_1 + 0x60);
        *(uint *)(param_1 + 0x60) = uVar9;
        *puVar27 = uVar9;
        iVar7 = *(int *)(param_1 + 0x5c);
        *(int *)(uVar17 + 0x88) = iVar7;
        iVar8 = *(int *)(param_1 + 0x6c);
        *(int *)(uVar17 + 0x68) = iVar8;
        uVar9 = *(uint *)(param_1 + 0x980);
      }
      else {
        iVar4 = iVar8 + (*(int *)(uVar17 + 0xc0) - *(int *)(uVar17 + 0xc4)) * 8;
        iVar6 = (iVar8 - *(int *)(uVar17 + 0xc4)) * 2;
        iVar10 = iVar7 * 2 - *(int *)(uVar17 + 0xa4);
        iVar5 = uVar9 + (iVar6 * *(int *)(param_1 + 0x74) + iVar4 * *(int *)(param_1 + 0x70) +
                         iVar8 * *(int *)(param_1 + 0x78) >> 0xb);
        iVar11 = -(uint)(0 < (int)uVar9) - ((int)uVar9 >> 0x1f);
        iVar12 = -(uint)(0 < iVar5) - (iVar5 >> 0x1f);
        *(int *)(param_1 + 0x58) = iVar5;
        iVar5 = (iVar10 * *(int *)(param_1 + 0x90) - iVar7 * *(int *)(param_1 + 0x94) >> iVar26) +
                iVar5;
        *(int *)(param_1 + 0x68) = iVar5;
        uVar9 = iVar5 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
        *(uint *)(param_1 + 0x60) = uVar9;
        *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + ((iVar4 >> 0x1e & 2U) - 1) * iVar11;
        *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((iVar6 >> 0x1c & 8U) - 4) * iVar11;
        *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + ((iVar8 >> 0x1c & 8U) - 4) * iVar11;
        *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((iVar10 >> 0x1d & 4U) - 2) * iVar12;
        *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - ((iVar7 >> 0x1e & 2U) - 1) * iVar12;
        *puVar27 = uVar9;
        iVar7 = *(int *)(param_1 + 0x5c);
        *(int *)(uVar17 + 0x88) = iVar7;
        iVar8 = *(int *)(param_1 + 0x6c);
        *(int *)(uVar17 + 0x68) = iVar8;
        uVar9 = *(uint *)(param_1 + 0x980);
      }
      if (uVar25 <= uVar9) {
        iVar4 = iVar7 + (*(int *)(uVar17 + 0x80) - *(int *)(uVar17 + 0x84)) * 8;
        iVar10 = (iVar7 - *(int *)(uVar17 + 0x84)) * 2;
        iVar11 = iVar8 * 2 - *(int *)(uVar17 + 100);
        iVar5 = uVar18 + (iVar10 * *(int *)(param_1 + 0x84) + iVar4 * *(int *)(param_1 + 0x80) +
                          iVar7 * *(int *)(param_1 + 0x88) >> 0xb);
        iVar12 = -(uint)(0 < (int)uVar18) - ((int)uVar18 >> 0x1f);
        iVar13 = -(uint)(0 < iVar5) - (iVar5 >> 0x1f);
        iVar6 = (iVar11 * *(int *)(param_1 + 0xa4) - iVar8 * *(int *)(param_1 + 0xa8) >> iVar26) +
                iVar5;
        *(int *)(param_1 + 0x5c) = iVar5;
        uVar18 = iVar6 + (*(int *)(param_1 + 100) * 0x1f >> 5);
        *(int *)(param_1 + 0x6c) = iVar6;
        *(uint *)(param_1 + 100) = uVar18;
        *(uint *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + ((iVar4 >> 0x1e & 2U) - 1) * iVar12;
        *(uint *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + ((iVar10 >> 0x1c & 8U) - 4) * iVar12;
        *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + ((iVar7 >> 0x1c & 8U) - 4) * iVar12;
        *(uint *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + ((iVar11 >> 0x1d & 4U) - 2) * iVar13;
        *(uint *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) - ((iVar8 >> 0x1e & 2U) - 1) * iVar13;
        goto LAB_001035e8;
      }
      *(uint *)(param_1 + 0x5c) = uVar18;
      *(uint *)(param_1 + 0x6c) = uVar18;
      uVar18 = uVar18 + *(int *)(param_1 + 100);
      *(uint *)(param_1 + 100) = uVar18;
      *puVar15 = uVar18;
      *puVar1 = uVar17 + 4;
      *(int *)(param_1 + 0x980) = *(int *)(param_1 + 0x980) + 1;
    }
    puVar15 = puVar23;
    puVar27 = puVar24;
  } while ((undefined1 *)(uVar17 + 4) != puVar2);
  if (puVar2 != puVar3) {
    if (puVar2 <= puVar3) {
      lVar20 = 0;
      do {
        *(undefined1 *)(param_1 + 0x17f + lVar20) = *(undefined1 *)(uVar17 + 0xcb + lVar20);
        bVar16 = lVar20 != -199;
        lVar20 = lVar20 + -1;
      } while (bVar16);
      *puVar1 = (ulong)puVar3;
      goto LAB_00103610;
    }
    puVar19 = puVar3;
    puVar22 = (undefined1 *)(uVar17 + 4);
    do {
      puVar21 = puVar22 + 1;
      *puVar19 = *puVar22;
      puVar19 = puVar19 + 1;
      puVar22 = puVar21;
    } while ((undefined1 *)(uVar17 + 0xcc) != puVar21);
  }
  *puVar1 = (ulong)puVar3;
  goto LAB_00103610;
}

