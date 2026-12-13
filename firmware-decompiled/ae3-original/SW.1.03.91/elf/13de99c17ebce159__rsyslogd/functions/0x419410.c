// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// rea decompile_all
// name: msgConstructForDeserializer
// address: 0x419410
// body: available
// range: 0x419410-0x419413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 msgConstructForDeserializer(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = malloc(0x268);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0xfffffffa;
  }
  else {
    *puVar1 = DAT_0048abb0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 9) = 1;
    *(undefined8 *)((long)puVar1 + 0x4e) = 0xffff000000c00007;
    *(undefined8 *)((long)puVar1 + 0x66) = 0xffff000000000000;
    *(undefined8 *)((long)puVar1 + 0x6e) = 0xffff;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined1 *)((long)puVar1 + 0x4c) = 0;
    *(undefined8 *)((long)puVar1 + 0x56) = 0;
    *(undefined8 *)((long)puVar1 + 0x5e) = 0;
    *(undefined8 *)((long)puVar1 + 0x76) = 0;
    *(undefined8 *)((long)puVar1 + 0x7e) = 0;
    *(undefined8 *)((long)puVar1 + 0x86) = 0;
    *(undefined8 *)((long)puVar1 + 0x8e) = 0;
    *(undefined8 *)((long)puVar1 + 0x96) = 0;
    *(undefined8 *)((long)puVar1 + 0x9e) = 0;
    *(undefined8 *)((long)puVar1 + 0xa6) = 0;
    *(undefined8 *)((long)puVar1 + 0xae) = 0;
    *(undefined8 *)((long)puVar1 + 0xb6) = 0;
    *(undefined8 *)((long)puVar1 + 0xbe) = 0;
    *(undefined2 *)((long)puVar1 + 0xc6) = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    *(undefined1 *)((long)puVar1 + 599) = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    *(undefined4 *)(puVar1 + 0x24) = 0;
    *(undefined8 *)((long)puVar1 + 0x124) = 0;
    *(undefined8 *)((long)puVar1 + 300) = 0;
    *(undefined4 *)((long)puVar1 + 0x134) = 0;
    puVar1[0x3c] = 0;
    *(undefined1 *)(puVar1 + 0x40) = 0;
    *(undefined1 *)(puVar1 + 0x42) = 0;
    *(undefined1 *)((long)puVar1 + 0x231) = 0;
    *(undefined1 *)(puVar1 + 0x47) = 0;
    *(undefined1 *)((long)puVar1 + 0x23f) = 0;
    *(undefined1 *)((long)puVar1 + 0x24b) = 0;
    puVar1[0x4c] = 0;
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 3),(pthread_mutexattr_t *)0x0);
    *param_1 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

