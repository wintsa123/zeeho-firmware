// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// rea decompile_all
// name: spp_socket_start
// address: 0x53bcbc
// body: available
// range: 0x53bcbc-0x53bd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int spp_socket_start(void)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  pthread_t pStack_a0;
  _union_1457 local_98;
  sigset_t sStack_90;
  undefined4 local_10;
  
  local_98.sa_handler = handle_pipe;
  sigemptyset(&sStack_90);
  local_10 = 0;
  sigaction(0xd,(sigaction *)&local_98,(sigaction *)0x0);
  puVar3 = &DAT_007194d4;
  do {
    *(undefined4 *)(puVar3 + -2) = 0xffffffff;
    *(undefined1 *)((long)puVar3 + -0xc) = 0xff;
    puVar1 = puVar3 + 5;
    *(undefined1 *)((long)puVar3 + -0x14) = 0;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined2 *)((long)puVar3 + 0xc) = 0;
    *(undefined1 *)((long)puVar3 + 0xe) = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *(undefined1 *)((long)puVar3 + 0xf) = 0xff;
    CsrBtBdAddrZero(puVar3 + -1);
    puVar3 = puVar1;
  } while (puVar1 != (undefined8 *)0x719664);
  iVar2 = pthread_create(&pStack_a0,(pthread_attr_t *)0x0,spp_socket_thread,(void *)0x0);
  return iVar2;
}

