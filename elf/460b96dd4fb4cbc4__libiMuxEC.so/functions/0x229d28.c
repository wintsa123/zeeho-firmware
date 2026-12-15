// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BN_bn2dec
// address: 0x229d28
// body: available
// range: 0x229d28-0x229fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * BN_bn2dec(BIGNUM *a)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint param3;
  uint *ptr;
  char *ptr_00;
  BIGNUM *a_00;
  ulong uVar4;
  char *param0;
  uint *puVar5;
  
  iVar3 = BN_num_bits(a);
  iVar1 = (iVar3 * 3) / 10 + (iVar3 * 3) / 1000;
  iVar3 = iVar1 + 5;
  iVar1 = (iVar1 + 2) / 9 + 1;
  ptr = CRYPTO_malloc(iVar1 * 4,"bn_print.c",0x78);
  ptr_00 = CRYPTO_malloc(iVar3,"bn_print.c",0x79);
  if (ptr_00 == (char *)0x0 || ptr == (uint *)0x0) {
    ERR_put_error(3,0x68,0x41,"bn_print.c",0x7b);
    if (ptr != (uint *)0x0) {
      CRYPTO_free(ptr);
    }
    if (ptr_00 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    a_00 = BN_dup(a);
    if (a_00 == (BIGNUM *)0x0) {
      CRYPTO_free(ptr);
    }
    else {
      if (a_00->top == 0) {
        ptr_00[0] = '0';
        ptr_00[1] = '\0';
LAB_00229ebc:
        CRYPTO_free(ptr);
        BN_free(a_00);
        return ptr_00;
      }
      puVar5 = ptr;
      if (a_00->neg == 0) {
        param0 = ptr_00;
      }
      else {
        *ptr_00 = '-';
        param0 = ptr_00 + 1;
        if (a_00->top == 0) {
          param3 = ptr[-1];
LAB_00229f18:
          BIO_snprintf(param0,(long)iVar3 - ((long)param0 - (long)ptr_00),"%u",param3);
          puVar5 = puVar5 + -1;
          cVar2 = *param0;
          while (cVar2 != '\0') {
            param0 = param0 + 1;
            cVar2 = *param0;
          }
          while (ptr != puVar5) {
            puVar5 = puVar5 + -1;
            BIO_snprintf(param0,(long)iVar3 - ((long)param0 - (long)ptr_00),"%09u",(ulong)*puVar5);
            cVar2 = *param0;
            while (cVar2 != '\0') {
              param0 = param0 + 1;
              cVar2 = *param0;
            }
          }
          goto LAB_00229ebc;
        }
      }
      if (0 < iVar1) {
        do {
          uVar4 = BN_div_word(a_00,1000000000);
          param3 = (uint)uVar4;
          *puVar5 = param3;
          puVar5 = puVar5 + 1;
          if (param3 == 0xffffffff) break;
          if (a_00->top == 0) goto LAB_00229f18;
        } while ((long)puVar5 - (long)ptr >> 2 < (long)iVar1);
      }
      CRYPTO_free(ptr);
      BN_free(a_00);
    }
  }
  CRYPTO_free(ptr_00);
  return (char *)0x0;
}

