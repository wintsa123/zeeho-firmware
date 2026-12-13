// 功能：功能未能确认；可见对 DataMemoryBarrier、OPENSSL_sk_free 的调用。
// rea decompile_all
// name: DSO_free
// address: 0x1cd690
// body: available
// range: 0x1cd690-0x1cd7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DSO_free(DSO *dso)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _func_3875 *p_Var5;
  _func_3879 *p_Var6;
  int line;
  int iVar7;
  
  if (dso == (DSO *)0x0) {
LAB_001cd6a4:
    iVar7 = 1;
  }
  else {
    piVar1 = &dso->references;
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 == 1) {
      DataMemoryBarrier(2,1);
    }
    else if (0 < iVar4 + -1) goto LAB_001cd6a4;
    if (((((uint)dso->flags >> 2 & 1) == 0) &&
        (p_Var5 = dso->meth->dso_unload, p_Var5 != (_func_3875 *)0x0)) &&
       (iVar4 = (*p_Var5)(dso), iVar4 == 0)) {
      line = 0x4f;
      iVar4 = 0x6b;
    }
    else {
      p_Var6 = dso->meth->init;
      if ((p_Var6 == (_func_3879 *)0x0) || (iVar4 = (*p_Var6)(dso), iVar4 != 0)) {
        OPENSSL_sk_free(dso->meth_data);
        CRYPTO_free(dso->merger);
        CRYPTO_free(dso->filename);
        CRYPTO_THREAD_lock_free(dso->loaded_filename);
        CRYPTO_free(dso);
        goto LAB_001cd6a4;
      }
      line = 0x55;
      iVar4 = 0x66;
    }
    iVar7 = 0;
    ERR_put_error(0x25,0x6f,iVar4,"crypto/dso/dso_lib.c",line);
  }
  return iVar7;
}

