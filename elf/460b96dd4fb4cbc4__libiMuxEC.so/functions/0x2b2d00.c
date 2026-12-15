// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_add_lock 的调用。
// rea decompile_all
// name: DSO_free
// address: 0x2b2d00
// body: available
// range: 0x2b2d00-0x2b2e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DSO_free(DSO *dso)

{
  int iVar1;
  int iVar2;
  DSO_METHOD *pDVar3;
  
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x6f,0x43,"dso_lib.c",0x89);
    return 0;
  }
  iVar2 = 1;
  iVar1 = CRYPTO_add_lock(&dso->references,-1,0x1c,"dso_lib.c",0x8d);
  if (iVar1 < 1) {
    pDVar3 = dso->meth;
    if (pDVar3->dso_unload != (_func_3875 *)0x0) {
      iVar2 = (*pDVar3->dso_unload)(dso);
      if (iVar2 == 0) {
        ERR_put_error(0x25,0x6f,0x6b,"dso_lib.c",0x9b);
        return 0;
      }
      pDVar3 = dso->meth;
    }
    if ((pDVar3->finish == (_func_3880 *)0x0) || (iVar2 = (*pDVar3->finish)(dso), iVar2 != 0)) {
      sk_free(&dso->meth_data->stack);
      if (dso->filename != (char *)0x0) {
        CRYPTO_free(dso->filename);
      }
      if (dso->loaded_filename != (char *)0x0) {
        CRYPTO_free(dso->loaded_filename);
      }
      CRYPTO_free(dso);
      return 1;
    }
    ERR_put_error(0x25,0x6f,0x66,"dso_lib.c",0xa0);
    iVar2 = 0;
  }
  return iVar2;
}

