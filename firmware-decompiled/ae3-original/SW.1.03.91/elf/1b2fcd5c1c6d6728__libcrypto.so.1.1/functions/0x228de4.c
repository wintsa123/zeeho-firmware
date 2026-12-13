// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、HMAC_CTX_copy 的调用。
// rea decompile_all
// name: FUN_00228de4
// address: 0x228de4
// body: available
// range: 0x228de4-0x228e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00228de4(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  HMAC_CTX *sctx;
  
  uVar2 = FUN_00228d4c();
  if ((int)uVar2 != 0) {
    puVar3 = EVP_PKEY_CTX_get_data(param_2);
    puVar4 = EVP_PKEY_CTX_get_data(param_1);
    sctx = (HMAC_CTX *)puVar3[4];
    *puVar4 = *puVar3;
    iVar1 = HMAC_CTX_copy((HMAC_CTX *)puVar4[4],sctx);
    if ((iVar1 == 0) ||
       (((void *)puVar3[2] != (void *)0x0 &&
        (iVar1 = ASN1_OCTET_STRING_set
                           ((ASN1_STRING *)(puVar4 + 1),(void *)puVar3[2],*(int *)(puVar3 + 1)),
        iVar1 == 0)))) {
      FUN_00228c34(param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

