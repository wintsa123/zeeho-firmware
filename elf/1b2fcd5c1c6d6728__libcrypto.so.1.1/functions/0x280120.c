// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00280120
// address: 0x280120
// body: available
// range: 0x280120-0x28020b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00280120(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  EVP_PKEY *pkey;
  undefined8 uVar2;
  int line;
  
  pkey = EVP_PKEY_new();
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xb,0x94,0x41,"crypto/x509/x_pubkey.c",0x6c);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)*param_2);
    iVar1 = EVP_PKEY_set_type(pkey,iVar1);
    if (iVar1 == 0) {
      line = 0x71;
      iVar1 = 0x6f;
    }
    else if (*(code **)(pkey->ameth + 0x20) == (code *)0x0) {
      line = 0x80;
      iVar1 = 0x7c;
    }
    else {
      iVar1 = (**(code **)(pkey->ameth + 0x20))(pkey,param_2);
      if (iVar1 != 0) {
        *param_1 = pkey;
        return 1;
      }
      line = 0x7c;
      iVar1 = 0x7d;
    }
    ERR_put_error(0xb,0x94,iVar1,"crypto/x509/x_pubkey.c",line);
    EVP_PKEY_free(pkey);
    uVar2 = 0;
  }
  return uVar2;
}

