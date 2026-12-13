// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_memxor3
// address: 0x116e20
// body: available
// range: 0x116e20-0x117277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116fd4 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long nettle_memxor3(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *__function;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  
  if (param_4 < 0x10) goto LAB_00116eb8;
  uVar5 = param_4 - (param_1 + param_4 & 7);
  while (uVar5 != param_4) {
    param_4 = param_4 - 1;
    *(byte *)(param_1 + param_4) = *(byte *)(param_2 + param_4) ^ *(byte *)(param_3 + param_4);
  }
  uVar8 = param_2 + uVar5;
  param_4 = uVar5 & 7;
  uVar15 = (uint)uVar8 & 7;
  uVar11 = (uint)(param_3 + uVar5) & 7;
  uVar9 = uVar5 >> 3;
  puVar1 = (ulong *)(param_1 + param_4);
  uVar10 = param_2 + param_4;
  uVar2 = param_3 + param_4;
  if (uVar15 == uVar11) {
    if ((uVar8 & 7) == 0) {
      if ((uVar9 & 1) != 0) {
        uVar9 = uVar9 - 1;
        puVar1[uVar9] = *(ulong *)(uVar10 + uVar9 * 8) ^ *(ulong *)(uVar2 + uVar9 * 8);
      }
      lVar6 = uVar9 * 8 + -8;
      while (uVar9 != 0) {
        uVar9 = uVar9 - 2;
        *(ulong *)((long)puVar1 + lVar6) = *(ulong *)(uVar10 + lVar6) ^ *(ulong *)(uVar2 + lVar6);
        lVar6 = lVar6 + -0x10;
        puVar1[uVar9] = *(ulong *)(uVar10 + uVar9 * 8) ^ *(ulong *)(uVar2 + uVar9 * 8);
      }
      goto LAB_00116eb8;
    }
    uVar11 = uVar15 - 1;
    uVar5 = uVar5 & 0xfffffffffffffff8;
    uVar18 = uVar10 & 0xfffffffffffffff8;
    uVar8 = uVar2 & 0xfffffffffffffff8;
    iVar3 = uVar15 << 3;
    uVar16 = (ulong)*(byte *)(uVar18 + uVar5 + uVar11);
    uVar17 = (ulong)(uVar15 * -8 + 0x40);
    uVar19 = uVar11;
    while (uVar19 != 0) {
      uVar19 = uVar19 - 1;
      uVar16 = (ulong)*(byte *)(uVar18 + uVar5 + (ulong)uVar19) | uVar16 << 8;
    }
    uVar7 = (ulong)*(byte *)(uVar8 + uVar5 + uVar11);
    while (uVar11 != 0) {
      uVar11 = uVar11 - 1;
      uVar7 = (ulong)*(byte *)(uVar8 + uVar5 + (ulong)uVar11) | uVar7 << 8;
    }
    uVar16 = uVar16 ^ uVar7;
    if ((uVar9 & 1) == 0) {
      uVar9 = uVar9 - 1;
      uVar5 = uVar16 << (uVar17 & 0x3f);
      uVar16 = *(ulong *)(uVar18 + uVar9 * 8) ^ *(ulong *)(uVar8 + uVar9 * 8);
      puVar1[uVar9] = uVar16 >> iVar3 | uVar5;
    }
    puVar12 = (ulong *)((uVar18 - 8) + uVar9 * 8);
    while (2 < uVar9) {
      uVar9 = uVar9 - 2;
      uVar5 = *(ulong *)((uVar8 - uVar18) + (long)puVar12) ^ *puVar12;
      *(ulong *)(((long)puVar1 - uVar18) + (long)puVar12) =
           uVar5 >> iVar3 | uVar16 << (uVar17 & 0x3f);
      uVar16 = *(ulong *)((long)puVar12 + ((uVar8 - 8) - uVar18)) ^ puVar12[-1];
      puVar1[uVar9] = uVar16 >> iVar3 | uVar5 << (uVar17 & 0x3f);
      puVar12 = puVar12 + -2;
    }
    if (uVar9 != 1) {
      __function = "memxor3_different_alignment_ab";
      uVar11 = 0xa1;
LAB_00116fc4:
                    /* WARNING: Subroutine does not return */
      __assert_fail("n == 1","memxor3.c",uVar11,__function);
    }
    uVar9 = (ulong)(7 - uVar15);
    uVar8 = (ulong)*(byte *)(uVar10 + uVar9);
    uVar5 = uVar9;
    while ((int)uVar5 != 0) {
      uVar5 = (ulong)((int)uVar5 - 1);
      uVar8 = (ulong)*(byte *)(uVar10 + uVar5) | uVar8 << 8;
    }
    uVar5 = (ulong)*(byte *)(uVar2 + uVar9);
    while ((int)uVar9 != 0) {
      uVar9 = (ulong)((int)uVar9 - 1);
      uVar5 = (ulong)*(byte *)(uVar2 + uVar9) | uVar5 << 8;
    }
    uVar5 = ((uVar8 ^ uVar5) << iVar3) >> iVar3 | uVar16 << (uVar17 & 0x3f);
LAB_00117074:
    *puVar1 = uVar5;
  }
  else {
    if ((uVar8 & 7) == 0) {
      uVar5 = uVar10;
      uVar10 = uVar2;
      uVar15 = uVar11;
    }
    else {
      if ((param_3 + uVar5 & 7) != 0) {
        uVar17 = uVar10 & 0xfffffffffffffff8;
        uVar19 = uVar15 - 1;
        lVar6 = uVar17 + (uVar5 & 0xfffffffffffffff8);
        uVar7 = uVar2 & 0xfffffffffffffff8;
        iVar3 = uVar15 << 3;
        iVar4 = uVar11 << 3;
        uVar8 = (ulong)*(byte *)(lVar6 + (ulong)uVar19);
        uVar18 = (ulong)(uVar15 * -8 + 0x40);
        uVar16 = (ulong)(uVar11 * -8 + 0x40);
        while (uVar19 != 0) {
          uVar19 = uVar19 - 1;
          uVar8 = (ulong)*(byte *)(lVar6 + (ulong)uVar19) | uVar8 << 8;
        }
        uVar19 = uVar11 - 1;
        lVar6 = uVar7 + (uVar5 & 0xfffffffffffffff8);
        uVar5 = (ulong)*(byte *)(lVar6 + (ulong)uVar19);
        while (uVar19 != 0) {
          uVar19 = uVar19 - 1;
          uVar5 = (ulong)*(byte *)(lVar6 + (ulong)uVar19) | uVar5 << 8;
        }
        if ((uVar9 & 1) == 0) {
          uVar9 = uVar9 - 1;
          uVar14 = uVar8 << (uVar18 & 0x3f);
          uVar13 = uVar5 << (uVar16 & 0x3f);
          uVar8 = *(ulong *)(uVar17 + uVar9 * 8);
          uVar5 = *(ulong *)(uVar7 + uVar9 * 8);
          puVar1[uVar9] = (uVar8 >> iVar3 | uVar14) ^ (uVar5 >> iVar4 | uVar13);
        }
        puVar12 = (ulong *)((uVar17 - 8) + uVar9 * 8);
        while (2 < uVar9) {
          uVar13 = *(ulong *)((uVar7 - uVar17) + (long)puVar12);
          uVar14 = *puVar12;
          uVar9 = uVar9 - 2;
          *(ulong *)(((long)puVar1 - uVar17) + (long)puVar12) =
               (uVar14 >> iVar3 | uVar8 << (uVar18 & 0x3f)) ^
               (uVar13 >> iVar4 | uVar5 << (uVar16 & 0x3f));
          uVar5 = *(ulong *)((long)puVar12 + ((uVar7 - 8) - uVar17));
          uVar8 = puVar12[-1];
          puVar1[uVar9] =
               (uVar8 >> iVar3 | uVar14 << (uVar18 & 0x3f)) ^
               (uVar5 >> iVar4 | uVar13 << (uVar16 & 0x3f));
          puVar12 = puVar12 + -2;
        }
        if (uVar9 != 1) {
          __function = "memxor3_different_alignment_all";
          uVar11 = 0xdd;
          goto LAB_00116fc4;
        }
        uVar15 = 7 - uVar15;
        uVar9 = (ulong)*(byte *)(uVar10 + uVar15);
        while (uVar15 != 0) {
          uVar15 = uVar15 - 1;
          uVar9 = (ulong)*(byte *)(uVar10 + uVar15) | uVar9 << 8;
        }
        uVar11 = 7 - uVar11;
        uVar10 = (ulong)*(byte *)(uVar2 + uVar11);
        while (uVar11 != 0) {
          uVar11 = uVar11 - 1;
          uVar10 = (ulong)*(byte *)(uVar2 + uVar11) | uVar10 << 8;
        }
        uVar5 = ((uVar9 << iVar3) >> iVar3 | uVar8 << (uVar18 & 0x3f)) ^
                ((uVar10 << iVar4) >> iVar4 | uVar5 << (uVar16 & 0x3f));
        goto LAB_00117074;
      }
      uVar5 = uVar2;
    }
    FUN_00116cc8(puVar1,uVar5,uVar10,uVar15);
  }
LAB_00116eb8:
  while (uVar5 = param_4 - 1, param_4 != 0) {
    *(byte *)(param_1 + uVar5) = *(byte *)(param_2 + uVar5) ^ *(byte *)(param_3 + uVar5);
    param_4 = uVar5;
  }
  return param_1;
}

