// 功能：功能未能确认；可见对 nettle_sexp_iterator_assoc、nettle_mpz_set_sexp 的调用。
// rea decompile_all
// name: nettle_dsa_keypair_from_sexp_alist
// address: 0x10e9bc
// body: available
// range: 0x10e9bc-0x10eb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nettle_dsa_keypair_from_sexp_alist
                (long param_1,long param_2,long param_3,undefined4 param_4,uint param_5,
                undefined8 param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined1 auStack_168 [72];
  undefined1 auStack_120 [72];
  undefined1 auStack_d8 [72];
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  iVar3 = nettle_sexp_iterator_assoc(param_6,(param_3 != 0) + '\x04',&DAT_00140700,auStack_168);
  if (((iVar3 != 0) && (iVar3 = nettle_mpz_set_sexp(param_1,param_4,auStack_168), iVar3 != 0)) &&
     (0 < *(int *)(param_1 + 4))) {
    uVar4 = __gmpz_sizeinbase(param_1,2);
    lVar1 = param_1 + 0x10;
    uVar2 = uVar4;
    if (param_5 != 0) {
      uVar2 = param_5;
    }
    iVar3 = nettle_mpz_set_sexp(lVar1,uVar2,auStack_120);
    if ((((iVar3 != 0) && (0 < *(int *)(param_1 + 0x14))) &&
        ((param_5 == 0 || (uVar6 = __gmpz_sizeinbase(lVar1,2), uVar6 == param_5)))) &&
       (iVar3 = __gmpz_cmp(lVar1,param_1), iVar3 < 0)) {
      iVar3 = nettle_mpz_set_sexp(param_1 + 0x20,uVar4,auStack_d8);
      if (((iVar3 != 0) && (0 < *(int *)(param_1 + 0x24))) &&
         ((iVar3 = __gmpz_cmp(param_1 + 0x20,param_1), iVar3 < 0 &&
          (((iVar3 = nettle_mpz_set_sexp(param_2,uVar4,auStack_90), iVar3 != 0 &&
            (0 < *(int *)(param_2 + 4))) && (iVar3 = __gmpz_cmp(param_2,param_1), iVar3 < 0)))))) {
        if (param_3 == 0) {
          return 1;
        }
        uVar5 = __gmpz_sizeinbase(lVar1,2);
        iVar3 = nettle_mpz_set_sexp(param_3,uVar5,auStack_48);
        if ((iVar3 != 0) && (0 < *(int *)(param_3 + 4))) {
          uVar6 = __gmpz_cmp(param_3,lVar1);
          return uVar6 >> 0x1f & 1;
        }
      }
    }
  }
  return 0;
}

