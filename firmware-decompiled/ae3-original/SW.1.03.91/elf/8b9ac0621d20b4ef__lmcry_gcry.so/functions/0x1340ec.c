// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: wtpConstruct
// address: 0x1340ec
// body: available
// range: 0x1340ec-0x1341cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wtpConstruct(undefined8 *param_1)

{
  pthread_attr_t *__attr;
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = calloc(1,0x178);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0xfffffffa;
  }
  else {
    __attr = (pthread_attr_t *)(puVar1 + 0x14);
    *puVar1 = DAT_0016e600;
    puVar1[1] = 0;
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 7),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(puVar1 + 0xd),(pthread_condattr_t *)0x0);
    pthread_attr_init(__attr);
    pthread_attr_setschedpolicy(__attr,default_thr_sched_policy);
    pthread_attr_setschedparam(__attr,(sched_param *)&default_sched_param);
    pthread_attr_setinheritsched(__attr,1);
    pthread_attr_setdetachstate(__attr,1);
    puVar1[0x1d] = &LAB_00134040;
    puVar1[0x1e] = &LAB_00134040;
    puVar1[0x1f] = &LAB_00134040;
    puVar1[0x21] = &LAB_00134040;
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 0x23),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 0x29),(pthread_mutexattr_t *)0x0);
    *param_1 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

