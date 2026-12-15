// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0033e1dc
// address: 0x33e1dc
// body: available
// range: 0x33e1dc-0x33e1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0033e1dc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _stdin;
  uVar1 = _stderr;
  *(undefined8 *)(param_1 + 0x670) = _stdout;
  *(undefined8 *)(param_1 + 0x678) = uVar2;
  *(undefined8 *)(param_1 + 0x650) = uVar1;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x698) = 1;
  *(undefined8 *)(param_1 + 0x6a0) = 1;
  *(undefined8 *)(param_1 + 0x6a8) = 5;
  *(undefined8 *)(param_1 + 0x6b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0xffffffffffffffff;
  *(code **)(param_1 + 0x6e8) = fwrite;
  *(code **)(param_1 + 0x700) = fread;
  *(undefined8 *)(param_1 + 0x758) = 0;
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x768) = 0;
  *(undefined8 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x7c0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xa20) = 1;
  *(undefined8 *)(param_1 + 0xb90) = 5;
  *(undefined4 *)(param_1 + 0xb98) = 0;
  *(undefined8 *)(param_1 + 0xba0) = 0x3c;
  *(undefined4 *)(param_1 + 0xe38) = 1;
  *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) & 0xfc;
  *(byte *)(param_1 + 0xee9) = *(byte *)(param_1 + 0xee9) | 0x40;
  FUN_0032cff0(param_1 + 0x808,param_1);
  *(undefined8 *)(param_1 + 0xc08) = 0xffffffffffffffff;
  *(byte *)(param_1 + 0xa80) = *(byte *)(param_1 + 0xa80) | 0xb;
  memcpy((void *)(param_1 + 0xae0),(void *)(param_1 + 0xa30),0xb0);
  *(undefined8 *)(param_1 + 0xe20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xbf8) = 0x1a4;
  *(undefined8 *)(param_1 + 0xc00) = 0x1ed;
  *(undefined8 *)(param_1 + 0xe28) = 0xf;
  FUN_0034c5d0();
  *(undefined8 *)(param_1 + 0xe48) = 0;
  *(byte *)(param_1 + 0xeed) = *(byte *)(param_1 + 0xeed) | 3;
  *(undefined8 *)(param_1 + 0xba8) = 0x4000;
  *(undefined8 *)(param_1 + 0xbb0) = 0x10000;
  *(undefined8 *)(param_1 + 0x7a0) = 200;
  *(undefined8 *)(param_1 + 0x7b0) = 0x76;
  *(undefined8 *)(param_1 + 0xe50) = 0;
  *(undefined8 *)(param_1 + 0xa28) = 2;
  *(undefined8 *)(param_1 + 0xe58) = 0;
  *(byte *)(param_1 + 0xee8) = *(byte *)(param_1 + 0xee8) | 0x10;
  *(byte *)(param_1 + 0xeeb) = *(byte *)(param_1 + 0xeeb) | 0x40;
  *(byte *)(param_1 + 0xeec) = *(byte *)(param_1 + 0xeec) & 0x1f;
  *(byte *)(param_1 + 0xeee) = *(byte *)(param_1 + 0xeee) & 0xef;
  *(undefined8 *)(param_1 + 0xe70) = 0x3c;
  *(undefined8 *)(param_1 + 0xe78) = 0x3c;
  *(undefined8 *)(param_1 + 0xe80) = 5;
  *(undefined8 *)(param_1 + 0xe88) = 1000;
  *(undefined8 *)(param_1 + 0xeb8) = 60000;
  return 0;
}

