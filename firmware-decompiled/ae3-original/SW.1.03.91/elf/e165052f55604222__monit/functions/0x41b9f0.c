// 功能：功能未能确认；可见对 LogDebug、pthread_create 的调用。
// rea decompile_all
// name: monit_http
// address: 0x41b9f0
// body: available
// range: 0x41b9f0-0x41bb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41bb84 to 0x41c510 LogError (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void monit_http(char param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  
  if (param_1 == '\x01') {
    if ((DAT_004a5db0 & 1) == 0) {
      if ((DAT_004a5db0 >> 1 & 1) != 0) {
        LogDebug("Starting Monit HTTP server at %s\n",DAT_004a5e18);
      }
    }
    else {
      puVar3 = DAT_004a5dc0;
      if (DAT_004a5dc0 == (undefined *)0x0) {
        puVar3 = &DAT_0048b156;
      }
      LogDebug("Starting Monit HTTP server at [%s]:%d\n",puVar3,DAT_004a5db8);
    }
    iVar1 = pthread_create(&DAT_004a2940,(pthread_attr_t *)0x0,FUN_0041b94c,(void *)0x0);
    if (iVar1 != 0x6e && iVar1 != 0) {
      pcVar2 = System_getError(iVar1);
      Exception_throw(&AssertException,"monit_http","src/http.c",0x7d,"%s -- %s",
                      "pthread_create(&thread, NULL, thread_wrapper, (void*)((void *)0))",pcVar2,0);
    }
    LogDebug("Monit HTTP server started\n");
    DAT_004a2938 = '\x01';
  }
  else {
    if (param_1 != '\x02') {
      LogError("Monit: Unknown http server action\n");
      return;
    }
    if (DAT_004a2938 != '\0') {
      LogDebug("Shutting down Monit HTTP server\n");
      Engine_stop();
      iVar1 = pthread_join(DAT_004a2940,(void **)0x0);
      if (iVar1 != 0x6e && iVar1 != 0) {
        pcVar2 = System_getError(iVar1);
        Exception_throw(&AssertException,"monit_http","src/http.c",0x74,"%s -- %s",
                        "pthread_join(thread, NULL)",pcVar2,0);
      }
      LogDebug("Monit HTTP server stopped\n");
      DAT_004a2938 = '\0';
    }
  }
  return;
}

