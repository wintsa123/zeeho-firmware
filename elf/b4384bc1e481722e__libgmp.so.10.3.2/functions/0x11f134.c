// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpq_mul 的调用。
// rea decompile_all
// name: __gmpq_div
// address: 0x11f134
// body: available
// range: 0x11f134-0x11f3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpq_div(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  long extraout_x1;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_120 [128];
  long local_48;
  undefined4 local_40 [2];
  undefined1 *local_38;
  undefined4 local_30 [2];
  undefined1 *local_28;
  undefined4 local_20 [2];
  undefined1 *local_18;
  undefined4 local_10 [2];
  undefined1 *local_8;
  
  puVar3 = auStack_120 + 0x80;
  iVar4 = param_3[1];
  lVar5 = (long)iVar4;
  if (lVar5 == 0) {
    iVar4 = __gmp_divide_by_zero();
    lVar5 = extraout_x1;
  }
  if (param_3 == param_1) {
    if (param_3 == param_2) {
      **(undefined8 **)(param_3 + 2) = 1;
      param_3[1] = 1;
      **(undefined8 **)(param_3 + 6) = 1;
      param_3[5] = 1;
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 6) = uVar6;
      uVar2 = *param_1;
      *param_1 = param_1[4];
      param_1[4] = uVar2;
      if (lVar5 < 1) {
        iVar4 = -iVar4;
        param_1[1] = -param_1[5];
      }
      else {
        param_1[1] = param_1[5];
      }
      param_1[5] = iVar4;
      __gmpq_mul(param_1,param_1,param_2);
    }
  }
  else {
    iVar4 = param_2[1];
    if (iVar4 == 0) {
      param_1[1] = 0;
      **(undefined8 **)(param_1 + 6) = 1;
      param_1[5] = 1;
    }
    else {
      iVar1 = -iVar4;
      if (-1 < iVar4) {
        iVar1 = iVar4;
      }
      lVar8 = -lVar5;
      if (-1 < lVar5) {
        lVar8 = lVar5;
      }
      local_48 = 0;
      lVar7 = (long)iVar1;
      lVar5 = lVar7;
      if (lVar8 < lVar7) {
        lVar5 = lVar8;
      }
      local_40[0] = (undefined4)lVar5;
      if ((ulong)(lVar5 * 8) < 0x7f01) {
        lVar5 = -(lVar5 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar3 = auStack_120 + lVar5 + 0x80;
        local_38 = auStack_120 + lVar5 + 0x80;
      }
      else {
        local_38 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
      }
      if (lVar7 < lVar8) {
        lVar7 = lVar8;
      }
      local_20[0] = (undefined4)lVar7;
      if ((ulong)(lVar7 * 8) < 0x7f01) {
        lVar5 = -(lVar7 * 8 + 0x1eU & 0xfffffffffffffff0);
        local_18 = puVar3 + lVar5;
        puVar3 = puVar3 + lVar5;
      }
      else {
        local_18 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
      }
      lVar7 = (long)(int)param_2[5];
      lVar8 = (long)(int)param_3[5];
      lVar5 = lVar8;
      if (lVar7 < lVar8) {
        lVar5 = lVar7;
      }
      local_30[0] = (undefined4)lVar5;
      if ((ulong)(lVar5 * 8) < 0x7f01) {
        lVar5 = -(lVar5 * 8 + 0x1eU & 0xfffffffffffffff0);
        local_28 = puVar3 + lVar5;
        puVar3 = puVar3 + lVar5;
      }
      else {
        local_28 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
      }
      if (lVar8 < lVar7) {
        lVar8 = lVar7;
      }
      local_10[0] = (undefined4)lVar8;
      if ((ulong)(lVar8 * 8) < 0x7f01) {
        local_8 = puVar3 + -(lVar8 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        local_8 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_48);
      }
      __gmpz_gcd(local_40,param_2,param_3);
      __gmpz_gcd(local_30,param_3 + 4,param_2 + 4);
      __gmpz_divexact_gcd(local_20,param_2,local_40);
      __gmpz_divexact_gcd(local_10,param_3 + 4,local_30);
      __gmpz_mul(param_1,local_20,local_10);
      __gmpz_divexact_gcd(local_20,param_3,local_40);
      __gmpz_divexact_gcd(local_10,param_2 + 4,local_30);
      __gmpz_mul(param_1 + 4,local_20,local_10);
      if ((int)param_1[5] < 0) {
        param_1[5] = -param_1[5];
        param_1[1] = -param_1[1];
      }
      if (local_48 != 0) {
        __gmp_tmp_reentrant_free();
      }
    }
  }
  return;
}

