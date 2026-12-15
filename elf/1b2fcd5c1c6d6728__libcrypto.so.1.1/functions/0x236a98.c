// 功能：功能未能确认；可见对 OPENSSL_sk_new、CRYPTO_malloc 的调用。
// rea decompile_all
// name: OBJ_add_sigid
// address: 0x236a98
// body: available
// range: 0x236a98-0x236bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_add_sigid(int signid,int dig_id,int pkey_id)

{
  long lVar1;
  int iVar2;
  int *ptr;
  
  if (DAT_00310ad0 == 0) {
    DAT_00310ad0 = OPENSSL_sk_new(&LAB_00236900);
  }
  if (DAT_00310ad0 != 0) {
    if (DAT_00310ad8 == 0) {
      DAT_00310ad8 = OPENSSL_sk_new(&LAB_00236918);
    }
    if (DAT_00310ad8 != 0) {
      ptr = CRYPTO_malloc(0xc,"crypto/objects/obj_xref.c",0x6a);
      lVar1 = DAT_00310ad0;
      if (ptr == (int *)0x0) {
        ERR_put_error(8,0x6b,0x41,"crypto/objects/obj_xref.c",0x6b);
      }
      else {
        *ptr = signid;
        ptr[1] = dig_id;
        ptr[2] = pkey_id;
        iVar2 = OPENSSL_sk_push(lVar1,ptr);
        if (iVar2 == 0) {
          CRYPTO_free(ptr);
          return 0;
        }
        iVar2 = OPENSSL_sk_push(DAT_00310ad8,ptr);
        if (iVar2 != 0) {
          OPENSSL_sk_sort(DAT_00310ad0);
          OPENSSL_sk_sort(DAT_00310ad8);
          return 1;
        }
      }
    }
  }
  return 0;
}

