// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_missing_parameters 的调用。
// rea decompile_all
// name: EVP_PKEY_derive_set_peer
// address: 0x226b6c
// body: available
// range: 0x226b6c-0x226cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_PKEY_derive_set_peer(EVP_PKEY_CTX *ctx,EVP_PKEY *peer)

{
  int iVar1;
  long lVar2;
  int line;
  code *pcVar3;
  
  if ((((ctx == (EVP_PKEY_CTX *)0x0) || (lVar2 = *(long *)ctx, lVar2 == 0)) ||
      ((*(long *)(lVar2 + 0xb8) == 0 &&
       ((*(long *)(lVar2 + 0x98) == 0 && (*(long *)(lVar2 + 0xa8) == 0)))))) ||
     (*(code **)(lVar2 + 0xc0) == (code *)0x0)) {
    ERR_put_error(6,0x9b,0x96,"crypto/evp/pmeth_fn.c",0xe4);
    return -2;
  }
  iVar1 = *(int *)(ctx + 0x20);
  if ((iVar1 == 0x400 || iVar1 == 0x100) || (iVar1 == 0x200)) {
    iVar1 = (**(code **)(lVar2 + 0xc0))(ctx,2,0,peer);
    if (iVar1 < 1) {
      return iVar1;
    }
    if (iVar1 == 2) {
      return 1;
    }
    if (*(int **)(ctx + 0x10) == (int *)0x0) {
      line = 0xf8;
      iVar1 = 0x9a;
    }
    else if (**(int **)(ctx + 0x10) == peer->type) {
      iVar1 = EVP_PKEY_missing_parameters(peer);
      if ((iVar1 != 0) ||
         (iVar1 = EVP_PKEY_cmp_parameters(*(EVP_PKEY **)(ctx + 0x10),peer), iVar1 != 0)) {
        EVP_PKEY_free(*(EVP_PKEY **)(ctx + 0x18));
        pcVar3 = *(code **)(*(long *)ctx + 0xc0);
        *(EVP_PKEY **)(ctx + 0x18) = peer;
        iVar1 = (*pcVar3)(ctx,2,1,peer);
        if (iVar1 < 1) {
          *(undefined8 *)(ctx + 0x18) = 0;
          return iVar1;
        }
        EVP_PKEY_up_ref(peer);
        return 1;
      }
      line = 0x10a;
      iVar1 = 0x99;
    }
    else {
      line = 0xfd;
      iVar1 = 0x65;
    }
  }
  else {
    line = 0xeb;
    iVar1 = 0x97;
  }
  ERR_put_error(6,0x9b,iVar1,"crypto/evp/pmeth_fn.c",line);
  return -1;
}

