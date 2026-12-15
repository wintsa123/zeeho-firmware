// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpz_set 的调用。
// rea decompile_all
// name: __gmpz_remove
// address: 0x11bc38
// body: available
// range: 0x11bc38-0x11bec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_remove(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [4];
  int local_40c;
  undefined8 local_400;
  undefined1 auStack_3f0 [1008];
  
  uVar9 = (ulong)*(int *)(param_3 + 4);
  lVar10 = (long)*(int *)(param_2 + 4);
  uVar6 = -uVar9;
  if (-1 < (long)uVar9) {
    uVar6 = uVar9;
  }
  uVar7 = **(ulong **)(param_3 + 8);
  if (lVar10 == 0 || (long)uVar6 <= (long)(ulong)(uVar7 == 1)) {
    if (uVar9 == 0) {
      __gmp_divide_by_zero();
    }
    __gmpz_set();
    return 0;
  }
  if ((uVar7 & 1) == 0) {
    if ((uVar7 == 2) != uVar6) {
      __gmpz_init(auStack_410);
      __gmpz_init(auStack_420);
      __gmpz_tdiv_qr(auStack_420,auStack_410,param_2,param_3);
      if (local_40c == 0) {
        uVar9 = 1;
        __gmpz_init_set(&local_400,param_3);
        __gmpz_swap(param_1,auStack_420);
        puVar8 = auStack_3f0;
        while( true ) {
          iVar1 = param_1[1];
          iVar4 = -iVar1;
          if (-1 < iVar1) {
            iVar4 = iVar1;
          }
          iVar2 = *(int *)(puVar8 + -0xc);
          iVar1 = -iVar2;
          if (-1 < iVar2) {
            iVar1 = iVar2;
          }
          if (iVar4 < iVar1 * 2 + -1) goto LAB_0011be24;
          __gmpz_init(puVar8);
          __gmpz_mul(puVar8,puVar8 + -0x10);
          __gmpz_tdiv_qr(auStack_420,auStack_410,param_1,puVar8);
          if (local_40c != 0) break;
          uVar9 = (ulong)((int)uVar9 + 1);
          __gmpz_swap(param_1,auStack_420);
          puVar8 = puVar8 + 0x10;
        }
        __gmpz_clear(puVar8);
LAB_0011be24:
        uVar6 = (1L << (uVar9 & 0x3f)) - 1;
        puVar8 = auStack_410 + (long)(int)uVar9 * 0x10;
        while (uVar3 = (int)uVar9 - 1, uVar9 = (ulong)uVar3, uVar3 != 0xffffffff) {
          __gmpz_tdiv_qr(auStack_420,auStack_410,param_1,puVar8);
          if (local_40c == 0) {
            uVar6 = uVar6 + (1L << (uVar9 & 0x3f));
            __gmpz_swap(param_1,auStack_420);
          }
          __gmpz_clear(puVar8);
          puVar8 = puVar8 + -0x10;
        }
      }
      else {
        uVar6 = 0;
        __gmpz_set(param_1,param_2);
      }
      __gmpz_clear(auStack_420);
      __gmpz_clear(auStack_410);
      return uVar6;
    }
    uVar6 = __gmpz_scan1(param_2,0);
    __gmpz_fdiv_q_2exp(param_1,param_2,uVar6);
    if ((uVar6 & uVar9 >> 0x3f) == 0) {
      return uVar6;
    }
    iVar4 = -param_1[1];
  }
  else {
    local_400 = -lVar10;
    if (-1 < lVar10) {
      local_400 = lVar10;
    }
    if (*param_1 < local_400) {
      uVar5 = __gmpz_realloc();
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 2);
    }
    uVar6 = __gmpn_remove(uVar5,&local_400,*(undefined8 *)(param_2 + 8),local_400,
                          *(undefined8 *)(param_3 + 8),uVar6,0xffffffffffffffff);
    iVar4 = -(int)local_400;
    if ((uVar6 & uVar9 >> 0x3f) == -(lVar10 >> 0x3f)) {
      iVar4 = (int)local_400;
    }
  }
  param_1[1] = iVar4;
  return uVar6;
}

