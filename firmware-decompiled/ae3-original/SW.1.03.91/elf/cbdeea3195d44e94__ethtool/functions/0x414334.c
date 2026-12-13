// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00414334
// address: 0x414334
// body: available
// range: 0x414334-0x414617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414334(undefined8 param_1,long param_2)

{
  byte bVar1;
  
  FUN_00413a74(param_2 + 0x1c0c);
  FUN_0041377c(param_2 + 0xc);
  puts("\nBus Management Unit");
  puts("-------------------");
  printf("CSR Receive Queue 1              0x%08X\n",*(uint *)(param_2 + 0x6c));
  printf("CSR Sync Queue 1                 0x%08X\n",*(uint *)(param_2 + 0x74));
  printf("CSR Async Queue 1                0x%08X\n",*(uint *)(param_2 + 0x78));
  bVar1 = *(byte *)(param_2 + 0x12a);
  if ((bVar1 >> 1 & 1) != 0) {
    printf("CSR Receive Queue 2              0x%08X\n",*(uint *)(param_2 + 0x70));
    printf("CSR Async Queue 2                0x%08X\n",*(uint *)(param_2 + 0x80));
    printf("CSR Sync Queue 2                 0x%08X\n",*(uint *)(param_2 + 0x7c));
  }
  FUN_00413b00(param_2 + 0xc);
  FUN_00413efc("Status",param_2 + 0xe8c);
  FUN_00413efc("Receive 1",param_2 + 0x45c);
  FUN_00413efc("Transmit 1",param_2 + 0x6dc);
  if ((bVar1 & 2) != 0) {
    FUN_00413efc("Receive 2",param_2 + 0x4dc);
    FUN_00413efc("Transmit 2",param_2 + 0x7dc);
  }
  puts("\nStatus FIFO");
  printf("\tWrite Pointer            0x%02X\n",(uint)*(byte *)(param_2 + 0xeac));
  printf("\tRead Pointer             0x%02X\n",(uint)*(byte *)(param_2 + 0xeb0));
  printf("\tLevel                    0x%02X\n",(uint)*(byte *)(param_2 + 0xeb4));
  printf("\tWatermark                0x%02X\n",(uint)*(byte *)(param_2 + 0xeb8));
  printf("\tISR Watermark            0x%02X\n",(uint)*(byte *)(param_2 + 0xeb9));
  FUN_0041373c("Status level",param_2 + 0xebc);
  FUN_0041373c("TX status",param_2 + 0xecc);
  FUN_0041373c(&DAT_004305d8,param_2 + 0xedc);
  printf("\nGMAC control             0x%04X\n",*(uint *)(param_2 + 0xf0c));
  printf("GPHY control             0x%04X\n",*(uint *)(param_2 + 0xf10));
  printf("LINK control             0x%02hX\n",*(ushort *)(param_2 + 0xf1c));
  FUN_00413d38("GMAC 1",param_2 + 0x280c);
  FUN_00413a10("Rx GMAC 1",param_2 + 0xc4c);
  FUN_00413a10("Tx GMAC 1",param_2 + 0xd4c);
  FUN_00413910("Receive Queue 1",param_2 + 0x40c,1);
  FUN_00413fb8("Sync Transmit Queue 1",param_2 + 0x60c,0);
  FUN_00413910("Async Transmit Queue 1",param_2 + 0x68c,0);
  FUN_00413df0("Receive RAMbuffer 1",param_2 + 0x80c);
  FUN_00413df0("Sync Transmit RAMbuffer 1",param_2 + 0xa0c);
  FUN_00413df0("Async Transmit RAMbuffer 1",param_2 + 0xa8c);
  if ((bVar1 & 2) != 0) {
    FUN_00413df0("Receive RAMbuffer 2",param_2 + 0x88c);
    FUN_00413df0("Sync Transmit RAMbuffer 2",param_2 + 0xb0c);
    FUN_00413df0("Async Transmit RAMbuffer 21",param_2 + 0xb8c);
    FUN_00413d38("GMAC 2",param_2 + 0x380c);
    FUN_00413a10("Rx GMAC 2",param_2 + 0xccc);
    FUN_00413a10("Tx GMAC 2",param_2 + 0xdcc);
  }
  return 0;
}

