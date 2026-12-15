// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: actionConstruct
// address: 0x1409ec
// body: available
// range: 0x1409ec-0x140aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 actionConstruct(undefined8 *param_1)

{
  code *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = calloc(1,0x260);
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0xfffffffa;
  }
  else {
    *(undefined8 *)((long)pvVar2 + 0x30) = 0x1e;
    *(undefined4 *)((long)pvVar2 + 0x1c) = 0xffff0100;
    pcVar1 = DAT_0016d300;
    *(undefined4 *)((long)pvVar2 + 0x21) = 0;
    *(undefined2 *)((long)pvVar2 + 0x25) = 0;
    *(undefined1 *)((long)pvVar2 + 0x27) = 0;
    *(undefined8 *)((long)pvVar2 + 0x3c) = 0;
    *(undefined1 *)((long)pvVar2 + 0x60) = 0;
    *(undefined8 *)((long)pvVar2 + 200) = 0;
    uVar3 = (*pcVar1)(0);
    *(undefined8 *)((long)pvVar2 + 0x48) = uVar3;
    *(int *)((long)pvVar2 + 0x18) = iActionNbr;
    pthread_mutex_init((pthread_mutex_t *)((long)pvVar2 + 0x98),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)((long)pvVar2 + 0x100),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)((long)pvVar2 + 0xd0),(pthread_mutexattr_t *)0x0);
    iActionNbr = iActionNbr + 1;
    uVar3 = 0;
  }
  *param_1 = pvVar2;
  return uVar3;
}

