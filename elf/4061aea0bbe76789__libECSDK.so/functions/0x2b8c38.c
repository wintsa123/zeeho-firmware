// 功能：创建 Socket。
// rea decompile_all
// name: createSocket
// address: 0x2b8c38
// body: available
// range: 0x2b8c38-0x2b8d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * createSocket(char *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  size_t __n;
  
  ecLog(1,2,&DAT_003e7610,"[Socket]createSocket begin");
  puVar1 = calloc(1,0xa0);
  __n = strlen(param_1);
  strncpy((char *)(puVar1 + 10),param_1,__n);
  *puVar1 = open_;
  puVar1[1] = close_;
  puVar1[2] = startSelect;
  puVar1[3] = stopSelect;
  puVar1[4] = recv_;
  puVar1[5] = send_;
  puVar1[6] = onDisconnect;
  puVar1[7] = getName;
  puVar1[8] = setTimeoutCnt;
  puVar1[9] = getTimeoutCnt;
  *(undefined4 *)(puVar1 + 0xe) = param_2;
  *(undefined8 *)((long)puVar1 + 0x74) = 0xffffffff00000009;
  *(undefined8 *)((long)puVar1 + 0x7c) = 0;
  *(undefined4 *)((long)puVar1 + 0x84) = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  *(undefined1 *)((long)puVar1 + 0x89) = 0;
  *(undefined1 *)((long)puVar1 + 0x8a) = param_3;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  ecLog(1,2,&DAT_003e7610,"[Socket]createSocket end");
  return puVar1;
}

