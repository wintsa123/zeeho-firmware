// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004140f8
// address: 0x4140f8
// body: available
// range: 0x4140f8-0x414333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004140f8(undefined8 param_1,long param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 0x126);
  FUN_00413a74(param_2 + 0x38c);
  FUN_0041377c(param_2 + 0xc);
  puts("\nBus Management Unit");
  puts("-------------------");
  printf("CSR Receive Queue 1              0x%08X\n",*(uint *)(param_2 + 0x6c));
  printf("CSR Sync Queue 1                 0x%08X\n",*(uint *)(param_2 + 0x74));
  printf("CSR Async Queue 1                0x%08X\n",*(uint *)(param_2 + 0x78));
  if ((bVar1 & 1) == 0) {
    printf("CSR Receive Queue 2              0x%08X\n",*(uint *)(param_2 + 0x70));
    printf("CSR Async Queue 2                0x%08X\n",*(uint *)(param_2 + 0x80));
    printf("CSR Sync Queue 2                 0x%08X\n",*(uint *)(param_2 + 0x7c));
  }
  FUN_00413b00(param_2 + 0xc);
  FUN_00413d38("GMAC 1",param_2 + 0x280c);
  FUN_0041373c("Timer",param_2 + 0x13c);
  FUN_0041373c("Blink Source",param_2 + 0x17c);
  FUN_00413fb8("Receive Queue 1",param_2 + 0x40c,1);
  FUN_00413fb8("Sync Transmit Queue 1",param_2 + 0x60c,0);
  FUN_00413fb8("Async Transmit Queue 1",param_2 + 0x68c,0);
  FUN_00413df0("Receive RAMbuffer 1",param_2 + 0x80c);
  FUN_00413df0("Sync Transmit RAMbuffer 1",param_2 + 0xa0c);
  FUN_00413df0("Async Transmit RAMbuffer 1",param_2 + 0xa8c);
  FUN_0041385c("Receive MAC FIFO 1",param_2 + 0xc0c);
  FUN_0041385c("Transmit MAC FIFO 1",param_2 + 0xd0c);
  if ((bVar1 & 1) == 0) {
    FUN_00413d38("GMAC 1",param_2 + 0x280c);
    FUN_00413fb8("Receive Queue 2",param_2 + 0x48c,1);
    FUN_00413fb8("Async Transmit Queue 2",param_2 + 0x78c,0);
    FUN_00413fb8("Sync Transmit Queue 2",param_2 + 0x70c,0);
    FUN_00413df0("Receive RAMbuffer 2",param_2 + 0x88c);
    FUN_00413df0("Sync Transmit RAMbuffer 2",param_2 + 0xb0c);
    FUN_00413df0("Async Transmit RAMbuffer 21",param_2 + 0xb8c);
    FUN_0041385c("Receive MAC FIFO 2",param_2 + 0xc8c);
    FUN_0041385c("Transmit MAC FIFO 2",param_2 + 0xd8c);
  }
  FUN_0041373c("Descriptor Poll",param_2 + 0xe0c);
  return 0;
}

