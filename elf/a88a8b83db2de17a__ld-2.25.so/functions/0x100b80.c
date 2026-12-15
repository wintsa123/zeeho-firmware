// 功能：初始化 tls。
// rea decompile_all
// name: init_tls
// address: 0x100b80
// body: available
// range: 0x100b80-0x100c6b inclusive
// range: 0x100c70-0x100ca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100bec to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100c40 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100c68 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * init_tls(void)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  lVar1 = DAT_0012cfd8;
  DAT_0012cfe8 = DAT_0012cfd8;
  if (DAT_0012d008 == 0) {
    plVar2 = calloc((DAT_0012cfd8 + 0x40) * 0x10,1);
    lVar3 = DAT_0012c0d0;
    DAT_0012cfe0 = plVar2;
    *plVar2 = lVar1 + 0x3f;
    plVar2[1] = 0;
    if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GL(dl_ns)[LM_ID_BASE + 1]._ns_loaded == NULL","rtld.c",0x2c1,"init_tls");
    }
    iVar5 = 0;
    lVar3 = _rtld_global;
    while( true ) {
      lVar4 = (long)iVar5;
      if (lVar3 == 0) break;
      if (*(long *)(lVar3 + 0x420) != 0) {
        iVar5 = iVar5 + 1;
        plVar2[lVar4 * 2 + 3] = lVar3;
      }
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    if (lVar1 != lVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("i == GL(dl_tls_max_dtv_idx)","rtld.c",0x2cd,"init_tls");
    }
    _dl_determine_tlsoffset();
    plVar2 = (long *)_dl_allocate_tls_storage();
    if (plVar2 == (long *)0x0) {
      _dl_dprintf(2,"cannot allocate TLS data structures for initial thread");
                    /* WARNING: Subroutine does not return */
      _exit(0x7f);
    }
    DAT_0012d008 = *plVar2;
    tpidr_el0 = plVar2;
    tls_init_tp_called = 1;
  }
  else {
    plVar2 = (long *)0x0;
  }
  return plVar2;
}

