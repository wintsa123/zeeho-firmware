// 功能：功能未能确认；可见对 OBJ_dup、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: FUN_002814f4
// address: 0x2814f4
// body: available
// range: 0x2814f4-0x281607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002814f4(undefined8 *param_1,ASN1_OBJECT *param_2,int param_3)

{
  ASN1_OBJECT *a;
  undefined4 *ptr;
  long lVar1;
  
  if (param_1 != (undefined8 *)0x0 || param_2 != (ASN1_OBJECT *)0x0) {
    if (param_2 == (ASN1_OBJECT *)0x0) {
      a = (ASN1_OBJECT *)0x0;
    }
    else {
      a = OBJ_dup(param_2);
      if (a == (ASN1_OBJECT *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    ptr = (undefined4 *)CRYPTO_zalloc(0x20,"crypto/x509v3/pcy_data.c",0x34);
    if (ptr == (undefined4 *)0x0) {
      ERR_put_error(0x22,0xab,0x41,"crypto/x509v3/pcy_data.c",0x36);
      return (undefined4 *)0x0;
    }
    lVar1 = OPENSSL_sk_new_null();
    *(long *)(ptr + 6) = lVar1;
    if (lVar1 != 0) {
      if (param_3 != 0) {
        *ptr = 0x10;
      }
      if (a == (ASN1_OBJECT *)0x0) {
        *(undefined8 *)(ptr + 2) = *param_1;
        *param_1 = 0;
      }
      else {
        *(ASN1_OBJECT **)(ptr + 2) = a;
        if (param_1 == (undefined8 *)0x0) {
          return ptr;
        }
      }
      *(undefined8 *)(ptr + 4) = param_1[1];
      param_1[1] = 0;
      return ptr;
    }
    CRYPTO_free(ptr);
    ASN1_OBJECT_free(a);
    ERR_put_error(0x22,0xab,0x41,"crypto/x509v3/pcy_data.c",0x3d);
  }
  return (undefined4 *)0x0;
}

