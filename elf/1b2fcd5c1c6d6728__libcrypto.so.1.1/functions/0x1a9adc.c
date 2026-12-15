// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BN_bn2dec
// address: 0x1a9adc
// body: available
// range: 0x1a9adc-0x1a9cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * BN_bn2dec(BIGNUM *a)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong *ptr;
  char *ptr_00;
  ulong uVar4;
  char *pcVar5;
  ulong *puVar6;
  long lVar7;
  BIGNUM *a_00;
  
  iVar2 = BN_num_bits(a);
  iVar3 = (iVar2 * 3) / 10 + (iVar2 * 3) / 1000;
  iVar2 = iVar3 + 5;
  lVar7 = (long)((iVar3 + 2) / 0x13 + 1);
  ptr = CRYPTO_malloc((int)(lVar7 << 3),"crypto/bn/bn_print.c",0x48);
  ptr_00 = CRYPTO_malloc(iVar2,"crypto/bn/bn_print.c",0x49);
  if (ptr_00 == (char *)0x0 || ptr == (ulong *)0x0) {
    a_00 = (BIGNUM *)0x0;
    ERR_put_error(3,0x68,0x41,"crypto/bn/bn_print.c",0x4b);
  }
  else {
    a_00 = BN_dup(a);
    if (a_00 != (BIGNUM *)0x0) {
      iVar3 = BN_is_zero();
      if (iVar3 == 0) {
        iVar3 = BN_is_negative(a_00);
        if (iVar3 == 0) {
          pcVar5 = ptr_00;
        }
        else {
          *ptr_00 = '-';
          pcVar5 = ptr_00 + 1;
        }
        puVar6 = ptr;
        while (iVar3 = BN_is_zero(a_00), iVar3 == 0) {
          bVar1 = false;
          if (lVar7 <= (long)puVar6 - (long)ptr >> 3) goto LAB_001a9bb8;
          uVar4 = BN_div_word(a_00,10000000000000000000);
          *puVar6 = uVar4;
          if (uVar4 == 0xffffffffffffffff) goto LAB_001a9bb8;
          puVar6 = puVar6 + 1;
        }
        iVar3 = BIO_snprintf(pcVar5,(long)iVar2 - ((long)pcVar5 - (long)ptr_00),"%lu",puVar6[-1]);
        if (iVar3 < 0) goto LAB_001a9b8c;
        puVar6 = puVar6 + -1;
        pcVar5 = pcVar5 + iVar3;
        while (puVar6 != ptr) {
          puVar6 = puVar6 + -1;
          iVar3 = BIO_snprintf(pcVar5,(long)iVar2 - ((long)pcVar5 - (long)ptr_00),"%019lu",*puVar6);
          if (iVar3 < 0) goto LAB_001a9b8c;
          pcVar5 = pcVar5 + iVar3;
        }
      }
      else {
        ptr_00[0] = '0';
        ptr_00[1] = '\0';
      }
      bVar1 = true;
      goto LAB_001a9bb8;
    }
  }
LAB_001a9b8c:
  bVar1 = false;
LAB_001a9bb8:
  CRYPTO_free(ptr);
  BN_free(a_00);
  pcVar5 = ptr_00;
  if (!bVar1) {
    pcVar5 = (char *)0x0;
    CRYPTO_free(ptr_00);
  }
  return pcVar5;
}

