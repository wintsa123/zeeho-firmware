// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0041f630
// address: 0x41f630
// body: available
// range: 0x41f630-0x41f69b inclusive
// range: 0x41f6a0-0x41f72b inclusive
// range: 0x41f730-0x41f863 inclusive
// range: 0x41f868-0x41f977 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041f630(long param_1,long param_2,long param_3,ulong *param_4,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong auStack_480 [128];
  
  if (0x1f < param_5) {
    lVar15 = param_5 * 0x10 + 0x10;
    lVar17 = param_5 * 8;
    lVar1 = -lVar15;
    lVar16 = param_2 + lVar17;
    FUN_0041fb18(param_1,param_2,param_4,param_5,(long)auStack_480 + lVar1 + 0x400);
    lVar14 = param_3 - param_5;
    puVar5 = (ulong *)(param_1 + lVar17);
    if (param_5 <= lVar14) {
      puVar6 = (ulong *)((long)auStack_480 + lVar17 + lVar15 * -2 + 0x400);
      puVar8 = puVar6 + 1;
      lVar3 = lVar14 - param_5;
      do {
        lVar14 = lVar3;
        puVar5 = puVar5 + param_5;
        FUN_0041fb18((long)auStack_480 + lVar15 * -2 + 0x400,lVar16,param_4,param_5,
                     (long)auStack_480 + lVar1 + 0x400);
        lVar3 = FUN_0041f4c8(puVar5 + -param_5,puVar5 + -param_5,
                             (long)auStack_480 + lVar15 * -2 + 0x400,param_5);
        uVar11 = *puVar6;
        puVar7 = puVar5 + 1;
        uVar13 = lVar3 + uVar11;
        *puVar5 = uVar13;
        lVar3 = param_5;
        puVar10 = puVar8;
        puVar9 = puVar8;
        puVar12 = puVar7;
        if (uVar13 < uVar11) {
          do {
            lVar3 = lVar3 + -1;
            if (lVar3 == 0) goto joined_r0x0041f890;
            puVar9 = puVar10 + 1;
            uVar13 = *puVar10;
            puVar7 = puVar12 + 1;
            *puVar12 = uVar13 + 1;
            puVar10 = puVar9;
            puVar12 = puVar7;
          } while (uVar13 + 1 == 0);
        }
        if ((puVar7 != puVar9) && (1 < lVar3)) {
          lVar4 = 0;
          do {
            puVar7[lVar4] = puVar9[lVar4];
            lVar4 = lVar4 + 1;
          } while (lVar3 + -1 != lVar4);
        }
joined_r0x0041f890:
        lVar16 = lVar16 + lVar17;
        lVar3 = lVar14 - param_5;
      } while (param_5 <= lVar14);
    }
    if (lVar14 != 0) {
      FUN_0041f630((long)auStack_480 + lVar1 + 0x400,param_4,param_5,lVar16,lVar14);
      lVar15 = FUN_0041f4c8(puVar5,puVar5,(long)auStack_480 + lVar1 + 0x400,param_5);
      uVar11 = *(ulong *)((long)auStack_480 + param_5 * 8 + lVar1 + 0x400);
      puVar6 = (ulong *)((long)auStack_480 + lVar17 + lVar1 + 0x408);
      uVar13 = lVar15 + uVar11;
      puVar8 = puVar5 + param_5 + 1;
      puVar5[param_5] = uVar13;
      puVar5 = puVar6;
      puVar7 = puVar8;
      if (uVar13 < uVar11) {
        do {
          lVar14 = lVar14 + -1;
          if (lVar14 == 0) goto LAB_0041f770;
          puVar6 = puVar5 + 1;
          uVar13 = *puVar5;
          puVar8 = puVar7 + 1;
          *puVar7 = uVar13 + 1;
          puVar5 = puVar6;
          puVar7 = puVar8;
        } while (uVar13 + 1 == 0);
      }
      if ((puVar8 != puVar6) && (1 < lVar14)) {
        lVar15 = 0;
        do {
          puVar8[lVar15] = puVar6[lVar15];
          lVar15 = lVar15 + 1;
        } while (lVar14 + -1 != lVar15);
      }
    }
LAB_0041f770:
    return *(undefined8 *)(param_1 + (param_3 + param_5) * 8 + -8);
  }
  if (param_5 == 0) {
    return 0;
  }
  if (*param_4 < 2) {
    if (*param_4 == 1) {
      if (0 < param_3) {
        lVar15 = 0;
        do {
          *(undefined8 *)(param_1 + lVar15 * 8) = *(undefined8 *)(param_2 + lVar15 * 8);
          lVar15 = lVar15 + 1;
        } while (param_3 != lVar15);
        uVar2 = 0;
        goto LAB_0041f680;
      }
    }
    else {
      lVar15 = 0;
      if (0 < param_3) {
        do {
          *(undefined8 *)(param_1 + lVar15 * 8) = 0;
          lVar15 = lVar15 + 1;
        } while (param_3 != lVar15);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041f978();
  }
LAB_0041f680:
  *(undefined8 *)(param_1 + param_3 * 8) = uVar2;
  param_1 = param_1 + 8;
  if (1 < param_5) {
    lVar15 = 1;
    do {
      while( true ) {
        uVar13 = param_4[lVar15];
        uVar2 = 0;
        if (uVar13 < 2) break;
        uVar2 = FUN_0047a930(param_1,param_2,param_3,uVar13);
LAB_0041f6a8:
        lVar15 = lVar15 + 1;
        *(undefined8 *)(param_1 + param_3 * 8) = uVar2;
        param_1 = param_1 + 8;
        if (param_5 == lVar15) {
          return uVar2;
        }
      }
      if (uVar13 != 1) goto LAB_0041f6a8;
      lVar15 = lVar15 + 1;
      uVar2 = FUN_0041f4c8(param_1,param_1,param_2,param_3);
      *(undefined8 *)(param_1 + param_3 * 8) = uVar2;
      param_1 = param_1 + 8;
    } while (param_5 != lVar15);
  }
  return uVar2;
}

