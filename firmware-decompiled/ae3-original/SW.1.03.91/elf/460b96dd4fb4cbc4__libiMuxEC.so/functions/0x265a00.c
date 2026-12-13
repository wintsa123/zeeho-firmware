// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: X509_VERIFY_PARAM_new
// address: 0x265a00
// body: available
// range: 0x265a00-0x265b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VERIFY_PARAM * X509_VERIFY_PARAM_new(void)

{
  X509_VERIFY_PARAM *ptr;
  char *pcVar1;
  _STACK *p_Var2;
  void *ptr_00;
  X509_VERIFY_PARAM *pXVar3;
  
  ptr = CRYPTO_malloc(0x40,"x509_vpm.c",0xb0);
  pXVar3 = ptr;
  if (ptr != (X509_VERIFY_PARAM *)0x0) {
    ptr->name = (char *)0x0;
    ptr->check_time = 0;
    ptr->inh_flags = 0;
    ptr->flags = 0;
    ptr->purpose = 0;
    ptr->trust = 0;
    *(undefined8 *)&ptr->depth = 0;
    ptr->policies = (stack_st_ASN1_OBJECT *)0x0;
    ptr[1].name = (char *)0x0;
    pcVar1 = CRYPTO_malloc(0x38,"x509_vpm.c",0xb5);
    if (pcVar1 == (char *)0x0) {
      pXVar3 = (X509_VERIFY_PARAM *)0x0;
      CRYPTO_free(ptr);
    }
    else {
      pcVar1[8] = '\0';
      pcVar1[9] = '\0';
      pcVar1[10] = '\0';
      pcVar1[0xb] = '\0';
      pcVar1[0xc] = '\0';
      pcVar1[0xd] = '\0';
      pcVar1[0xe] = '\0';
      pcVar1[0xf] = '\0';
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      pcVar1[0x18] = '\0';
      pcVar1[0x19] = '\0';
      pcVar1[0x1a] = '\0';
      pcVar1[0x1b] = '\0';
      pcVar1[0x1c] = '\0';
      pcVar1[0x1d] = '\0';
      pcVar1[0x1e] = '\0';
      pcVar1[0x1f] = '\0';
      pcVar1[0x20] = '\0';
      pcVar1[0x21] = '\0';
      pcVar1[0x22] = '\0';
      pcVar1[0x23] = '\0';
      pcVar1[0x24] = '\0';
      pcVar1[0x25] = '\0';
      pcVar1[0x26] = '\0';
      pcVar1[0x27] = '\0';
      pcVar1[0x28] = '\0';
      pcVar1[0x29] = '\0';
      pcVar1[0x2a] = '\0';
      pcVar1[0x2b] = '\0';
      pcVar1[0x2c] = '\0';
      pcVar1[0x2d] = '\0';
      pcVar1[0x2e] = '\0';
      pcVar1[0x2f] = '\0';
      pcVar1[0x30] = '\0';
      pcVar1[0x31] = '\0';
      pcVar1[0x32] = '\0';
      pcVar1[0x33] = '\0';
      pcVar1[0x34] = '\0';
      pcVar1[0x35] = '\0';
      pcVar1[0x36] = '\0';
      pcVar1[0x37] = '\0';
      p_Var2 = &ptr->policies->stack;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar1[0x18] = '\0';
      pcVar1[0x19] = '\0';
      pcVar1[0x1a] = '\0';
      pcVar1[0x1b] = '\0';
      pcVar1[0x1c] = '\0';
      pcVar1[0x1d] = '\0';
      pcVar1[0x1e] = '\0';
      pcVar1[0x1f] = '\0';
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      ptr->name = (char *)0x0;
      ptr->purpose = 0;
      ptr->trust = 0;
      ptr->depth = -1;
      ptr[1].name = pcVar1;
      ptr->flags = 0;
      ptr->inh_flags = 0;
      if (p_Var2 != (_STACK *)0x0) {
        sk_pop_free(p_Var2,ASN1_OBJECT_free);
        pcVar1 = ptr[1].name;
        p_Var2 = *(_STACK **)pcVar1;
        ptr->policies = (stack_st_ASN1_OBJECT *)0x0;
        if (p_Var2 == (_STACK *)0x0) {
          ptr_00 = *(void **)(pcVar1 + 0x10);
        }
        else {
          sk_pop_free(p_Var2,(func *)&LAB_00265918);
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
          ptr_00 = *(void **)(pcVar1 + 0x10);
        }
        if (ptr_00 != (void *)0x0) {
          CRYPTO_free(ptr_00);
        }
      }
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      if (*(void **)(pcVar1 + 0x18) != (void *)0x0) {
        CRYPTO_free(*(void **)(pcVar1 + 0x18));
        pcVar1[0x18] = '\0';
        pcVar1[0x19] = '\0';
        pcVar1[0x1a] = '\0';
        pcVar1[0x1b] = '\0';
        pcVar1[0x1c] = '\0';
        pcVar1[0x1d] = '\0';
        pcVar1[0x1e] = '\0';
        pcVar1[0x1f] = '\0';
        pcVar1[0x20] = '\0';
        pcVar1[0x21] = '\0';
        pcVar1[0x22] = '\0';
        pcVar1[0x23] = '\0';
        pcVar1[0x24] = '\0';
        pcVar1[0x25] = '\0';
        pcVar1[0x26] = '\0';
        pcVar1[0x27] = '\0';
      }
      if (*(void **)(pcVar1 + 0x28) != (void *)0x0) {
        CRYPTO_free(*(void **)(pcVar1 + 0x28));
        pcVar1[0x28] = '\0';
        pcVar1[0x29] = '\0';
        pcVar1[0x2a] = '\0';
        pcVar1[0x2b] = '\0';
        pcVar1[0x2c] = '\0';
        pcVar1[0x2d] = '\0';
        pcVar1[0x2e] = '\0';
        pcVar1[0x2f] = '\0';
        pcVar1[0x30] = '\0';
        pcVar1[0x31] = '\0';
        pcVar1[0x32] = '\0';
        pcVar1[0x33] = '\0';
        pcVar1[0x34] = '\0';
        pcVar1[0x35] = '\0';
        pcVar1[0x36] = '\0';
        pcVar1[0x37] = '\0';
      }
    }
  }
  return pXVar3;
}

