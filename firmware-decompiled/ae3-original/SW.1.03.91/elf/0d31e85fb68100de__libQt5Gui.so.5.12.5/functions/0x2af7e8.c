// 功能：功能未能确认；可见将 1 写入 lVar11 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_002af7e8
// address: 0x2af7e8
// body: available
// range: 0x2af7e8-0x2afc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002af7e8(long *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar16 = (ulong)param_2;
  uVar9 = FUN_002a09a4();
  puVar10 = (uint *)*param_1;
  uVar2 = puVar10[uVar16 * 8 + 1];
  uVar15 = puVar10[uVar16 * 8 + 2];
  if (uVar2 == 0) {
    uVar14 = (ulong)uVar15;
  }
  else {
    uVar14 = (ulong)uVar2;
    uVar5 = uVar15;
    if (uVar15 != 0) {
      while( true ) {
        puVar1 = puVar10 + (ulong)uVar5 * 8;
        if (puVar1[1] == 0) break;
        uVar5 = puVar1[1];
      }
      uVar3 = puVar1[2];
      uVar14 = (ulong)uVar3;
      if (uVar5 != param_2) {
        puVar10[(ulong)uVar2 * 8] = uVar5;
        uVar4 = puVar10[uVar16 * 8 + 4];
        puVar1[1] = uVar2;
        puVar1[4] = uVar4;
        if (uVar5 == uVar15) {
          uVar17 = (ulong)uVar5;
        }
        else {
          uVar17 = (ulong)*puVar1;
          if (uVar3 != 0) {
            puVar10[uVar14 * 8] = *puVar1;
          }
          puVar10[uVar17 * 8 + 1] = uVar3;
          puVar1[2] = uVar15;
          puVar10[(ulong)puVar10[uVar16 * 8 + 2] * 8] = uVar5;
          uVar13 = uVar17;
          while (uVar5 != (uint)uVar13) {
            uVar2 = puVar10[uVar13 * 8];
            puVar10[uVar13 * 8 + 4] = puVar10[uVar13 * 8 + 4] - puVar1[5];
            uVar13 = (ulong)uVar2;
          }
        }
        uVar2 = puVar10[uVar16 * 8];
        if (uVar2 == 0) {
          *puVar10 = uVar5;
        }
        else if (puVar10[(ulong)uVar2 * 8 + 1] == param_2) {
          uVar15 = puVar10[uVar16 * 8 + 5];
          puVar10[(ulong)uVar2 * 8 + 1] = uVar5;
          puVar10[(ulong)uVar2 * 8 + 4] = puVar10[(ulong)uVar2 * 8 + 4] - uVar15;
        }
        else {
          puVar10[(ulong)uVar2 * 8 + 2] = uVar5;
        }
        uVar15 = puVar10[uVar16 * 8 + 3];
        uVar5 = puVar1[3];
        *puVar1 = uVar2;
        puVar1[3] = uVar15;
        puVar10[uVar16 * 8 + 3] = uVar5;
        goto LAB_002af8ec;
      }
    }
  }
  uVar2 = puVar10[uVar16 * 8];
  uVar17 = (ulong)uVar2;
  uVar15 = (uint)uVar14;
  if (uVar15 != 0) {
    puVar10[uVar14 * 8] = uVar2;
  }
  if (uVar2 == 0) {
    *puVar10 = uVar15;
  }
  else if (puVar10[uVar17 * 8 + 1] == param_2) {
    uVar2 = puVar10[uVar16 * 8 + 5];
    puVar10[uVar17 * 8 + 1] = uVar15;
    puVar10[uVar17 * 8 + 4] = puVar10[uVar17 * 8 + 4] - uVar2;
  }
  else {
    puVar10[uVar17 * 8 + 2] = uVar15;
  }
LAB_002af8ec:
  uVar13 = uVar16;
  while (uVar2 = puVar10[uVar13 * 8], uVar2 != 0) {
    if (puVar10[(ulong)uVar2 * 8 + 1] == (uint)uVar13) {
      puVar10[(ulong)uVar2 * 8 + 4] = puVar10[(ulong)uVar2 * 8 + 4] - puVar10[uVar16 * 8 + 5];
    }
    uVar13 = (ulong)uVar2;
  }
  puVar10[uVar16 * 8 + 2] = puVar10[2];
  puVar10[2] = param_2;
  puVar10[3] = puVar10[3] - 1;
  if (puVar10[uVar16 * 8 + 3] != 0) {
    while( true ) {
      lVar7 = uVar14 * 0x20;
      lVar11 = *param_1;
      if (*(int *)(lVar11 + lVar7) == 0) break;
      if (((uint)uVar14 != 0) && (*(int *)(lVar11 + lVar7 + 0xc) != 1)) goto LAB_002afa00;
      lVar8 = uVar17 * 0x20;
      lVar12 = lVar11 + lVar8;
      uVar2 = *(uint *)(lVar12 + 4);
      uVar16 = (ulong)uVar2;
      if (uVar2 == (uint)uVar14) {
        uVar16 = (ulong)*(uint *)(lVar12 + 8);
        lVar11 = lVar11 + uVar16 * 0x20;
        if (*(int *)(lVar11 + 0xc) == 0) {
          *(undefined4 *)(lVar11 + 0xc) = 1;
          *(undefined4 *)(lVar12 + 0xc) = 0;
          FUN_002af438(param_1,uVar17);
          uVar16 = (ulong)*(uint *)(*param_1 + lVar8 + 8);
        }
        lVar12 = *param_1;
        lVar11 = lVar12 + uVar16 * 0x20;
        uVar15 = *(uint *)(lVar11 + 4);
        uVar5 = *(uint *)(lVar11 + 8);
        if (((uVar15 != 0) && (*(int *)(lVar12 + (ulong)uVar15 * 0x20 + 0xc) != 1)) ||
           ((uVar5 != 0 && (*(int *)(lVar12 + (ulong)uVar5 * 0x20 + 0xc) != 1)))) {
          if ((uVar5 == 0) || (*(int *)(lVar12 + (ulong)uVar5 * 0x20 + 0xc) == 1)) {
            if (uVar15 != 0) {
              *(undefined4 *)(lVar12 + (ulong)uVar15 * 0x20 + 0xc) = 1;
            }
            uVar6 = *(undefined4 *)(lVar12 + lVar8 + 8);
            *(undefined4 *)(lVar11 + 0xc) = 0;
            FUN_002af4bc(param_1,uVar6);
            uVar16 = (ulong)*(uint *)(*param_1 + lVar8 + 8);
          }
          lVar12 = *param_1;
          lVar11 = lVar12 + uVar16 * 0x20;
          *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)(lVar12 + lVar8 + 0xc);
          uVar15 = *(uint *)(lVar11 + 8);
          *(undefined4 *)(lVar12 + lVar8 + 0xc) = 1;
          if (uVar15 != 0) {
            *(undefined4 *)(lVar12 + (ulong)uVar15 * 0x20 + 0xc) = 1;
          }
          uVar14 = (ulong)uVar2;
          FUN_002af438(param_1,uVar17);
          break;
        }
        *(undefined4 *)(lVar11 + 0xc) = 0;
      }
      else {
        lVar11 = lVar11 + uVar16 * 0x20;
        if (*(int *)(lVar11 + 0xc) == 0) {
          *(undefined4 *)(lVar11 + 0xc) = 1;
          *(undefined4 *)(lVar12 + 0xc) = 0;
          FUN_002af4bc(param_1,uVar17);
          uVar16 = (ulong)*(uint *)(*param_1 + lVar8 + 4);
        }
        lVar12 = *param_1;
        lVar11 = lVar12 + uVar16 * 0x20;
        uVar2 = *(uint *)(lVar11 + 4);
        uVar15 = *(uint *)(lVar11 + 8);
        if (((uVar15 != 0) && (*(int *)(lVar12 + (ulong)uVar15 * 0x20 + 0xc) != 1)) ||
           ((uVar2 != 0 && (*(int *)(lVar12 + (ulong)uVar2 * 0x20 + 0xc) != 1)))) {
          if ((uVar2 == 0) || (*(int *)(lVar12 + (ulong)uVar2 * 0x20 + 0xc) == 1)) {
            if (uVar15 != 0) {
              *(undefined4 *)(lVar12 + (ulong)uVar15 * 0x20 + 0xc) = 1;
            }
            uVar6 = *(undefined4 *)(lVar12 + lVar8 + 4);
            *(undefined4 *)(lVar11 + 0xc) = 0;
            FUN_002af438(param_1,uVar6);
            uVar16 = (ulong)*(uint *)(*param_1 + lVar8 + 4);
          }
          lVar12 = *param_1;
          lVar11 = lVar12 + uVar16 * 0x20;
          *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)(lVar12 + lVar8 + 0xc);
          uVar2 = *(uint *)(lVar11 + 4);
          *(undefined4 *)(lVar12 + lVar8 + 0xc) = 1;
          if (uVar2 != 0) {
            *(undefined4 *)(lVar12 + (ulong)uVar2 * 0x20 + 0xc) = 1;
          }
          FUN_002af4bc(param_1,uVar17);
          break;
        }
        *(undefined4 *)(lVar11 + 0xc) = 0;
      }
      uVar14 = uVar17;
      uVar17 = (ulong)*(uint *)(lVar12 + lVar8);
    }
    if ((int)uVar14 != 0) {
LAB_002afa00:
      *(undefined4 *)(*param_1 + lVar7 + 0xc) = 1;
    }
  }
  return uVar9;
}

