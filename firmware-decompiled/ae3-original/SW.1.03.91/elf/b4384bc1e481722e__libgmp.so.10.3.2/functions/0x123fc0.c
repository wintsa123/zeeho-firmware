// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_sub_n 的调用。
// rea decompile_all
// name: FUN_00123fc0
// address: 0x123fc0
// body: available
// range: 0x123fc0-0x124377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123fc0(long param_1,long param_2,long param_3,long param_4,ulong *param_5,long param_6,
                 long param_7,long param_8,long param_9)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  uint extraout_w8;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long local_8;
  
  lVar11 = param_3 * param_7;
  local_8 = 0;
  lVar9 = param_6;
  if (param_6 <= lVar11) goto LAB_001240c8;
  lVar9 = lVar11 + 1;
  param_6 = param_6 - lVar11;
  lVar12 = lVar11 * 8;
  puVar2 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,lVar9 * 8);
  puVar1 = param_5 + lVar11;
  if (param_6 <= lVar11) {
    lVar3 = __gmpn_sub_n(puVar2,param_5,puVar1,param_6);
    if (lVar3 != 0) {
      lVar3 = param_6;
      do {
        if (lVar3 == lVar11) {
          uVar5 = 1;
          goto LAB_00124238;
        }
        uVar5 = param_5[lVar3];
        param_6 = lVar3 + 1;
        puVar2[lVar3] = uVar5 - 1;
        lVar3 = param_6;
      } while (uVar5 == 0);
    }
    if (param_5 != puVar2) {
      for (; param_6 < lVar11; param_6 = param_6 + 1) {
        puVar2[param_6] = param_5[param_6];
      }
    }
    uVar5 = 0;
LAB_00124238:
    uVar10 = *puVar2;
    *puVar2 = uVar5 + uVar10;
    if (uVar5 <= uVar5 + uVar10) goto LAB_001240bc;
    lVar3 = 1;
    do {
      if (lVar11 == lVar3) goto LAB_001241b0;
      uVar5 = puVar2[lVar3];
      puVar2[lVar3] = uVar5 + 1;
      lVar3 = lVar3 + 1;
      if (uVar5 + 1 != 0) goto LAB_001240bc;
    } while( true );
  }
  lVar3 = __gmpn_sub_n(puVar2,param_5,puVar1,lVar11);
  param_6 = param_6 - lVar11;
  uVar8 = 0;
  param_5 = puVar1 + lVar11;
LAB_00124058:
  if (param_6 <= lVar11) {
    if (uVar8 == 0) {
      lVar4 = __gmpn_add_n(puVar2,puVar2,param_5,param_6);
      if (lVar4 != 0) {
        do {
          if (lVar11 <= param_6) {
            lVar4 = 1;
            goto LAB_00124184;
          }
          uVar5 = puVar2[param_6];
          puVar2[param_6] = uVar5 + 1;
          param_6 = param_6 + 1;
        } while (uVar5 + 1 == 0);
      }
      lVar4 = 0;
LAB_00124184:
      lVar4 = -lVar4;
    }
    else {
      lVar4 = __gmpn_sub_n();
      if (lVar4 != 0) {
        do {
          if (lVar11 <= param_6) {
            lVar4 = 1;
            goto LAB_001240a4;
          }
          uVar5 = puVar2[param_6];
          puVar2[param_6] = uVar5 - 1;
          param_6 = param_6 + 1;
        } while (uVar5 == 0);
      }
      lVar4 = 0;
    }
LAB_001240a4:
    uVar10 = lVar4 + lVar3;
    uVar5 = *puVar2;
    *puVar2 = uVar5 + uVar10;
    if ((long)uVar10 < 0) {
      if (uVar5 <= -uVar10 && -uVar5 != uVar10) {
        lVar3 = 1;
        do {
          if (lVar11 == lVar3) goto LAB_001241b0;
          uVar5 = puVar2[lVar3];
          puVar2[lVar3] = uVar5 - 1;
          lVar3 = lVar3 + 1;
        } while (uVar5 == 0);
      }
    }
    else if (uVar5 + uVar10 < uVar10) {
      lVar3 = 1;
      do {
        if (lVar11 == lVar3) goto LAB_001241b0;
        uVar5 = puVar2[lVar3];
        puVar2[lVar3] = uVar5 + 1;
        lVar3 = lVar3 + 1;
      } while (uVar5 + 1 == 0);
    }
LAB_001240bc:
    uVar6 = 0;
    goto LAB_001240c0;
  }
  goto LAB_00124110;
LAB_001241b0:
  uVar6 = 1;
LAB_001240c0:
  *(undefined8 *)((long)puVar2 + lVar12) = uVar6;
  param_5 = puVar2;
LAB_001240c8:
  lVar3 = param_4 + 1;
  lVar11 = 0;
  param_6 = lVar3 * 8;
  lVar12 = param_3 + -1;
  for (puVar2 = (ulong *)0x0; (long)puVar2 < param_3; puVar2 = (ulong *)((long)puVar2 + 1)) {
    *(long *)(param_2 + (long)puVar2 * 8) = param_1;
    if (lVar9 < 1) {
      if (param_4 != -1) {
        lVar4 = 0;
        do {
          *(undefined8 *)(param_1 + lVar4 * 8) = 0;
          lVar4 = lVar4 + 1;
        } while (lVar3 != lVar4);
      }
    }
    else {
      if (lVar9 < param_7) {
        lVar4 = lVar9;
      }
      else {
        lVar4 = param_7;
        if (lVar12 <= (long)puVar2) {
          lVar4 = lVar9;
        }
      }
      lVar9 = lVar9 - lVar4;
      __gmpn_copyi(param_9,param_5,lVar4);
      if (lVar3 != lVar4) {
        lVar7 = 0;
        do {
          *(undefined8 *)(param_9 + lVar4 * 8 + lVar7 * 8) = 0;
          lVar7 = lVar7 + 1;
        } while (lVar3 - lVar4 != lVar7);
      }
      param_5 = param_5 + param_7;
      FUN_00123cb8(param_1,param_9,lVar11,param_4);
    }
    param_1 = param_1 + param_6;
    lVar11 = lVar11 + param_8;
  }
  if (lVar9 == 0) {
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
    return;
  }
  __gmp_assert_fail("mul_fft.c",0x2cb,"nl == 0");
  uVar8 = extraout_w8;
LAB_00124110:
  if (uVar8 == 0) {
    lVar4 = __gmpn_add_n(puVar2,puVar2,param_5,lVar11);
    lVar4 = -lVar4;
  }
  else {
    lVar4 = __gmpn_sub_n();
  }
  lVar3 = lVar4 + lVar3;
  param_5 = (ulong *)((long)param_5 + lVar12);
  param_6 = param_6 - lVar11;
  uVar8 = uVar8 ^ 1;
  goto LAB_00124058;
}

