// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00411610
// address: 0x411610
// body: available
// range: 0x411610-0x4117f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411610(long param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *__s;
  
  memset(param_2,0,0x110);
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x25c);
  *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)(param_1 + 0x260);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x278);
  *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)(param_1 + 0x280);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x284);
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0x28c);
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x290);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x298);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)(param_1 + 0x29c);
  *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_1 + 0x3bc);
  *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c0);
  sVar1 = *(ulong *)(param_1 + 0x128);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x3d8);
  *(undefined4 *)((long)param_2 + 0x44) = *(undefined4 *)(param_1 + 0x3dc);
  *(undefined4 *)((long)param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x264);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_1 + 0x268);
  *(undefined4 *)((long)param_2 + 0x54) = *(undefined4 *)(param_1 + 0x628);
  if (0x20 < sVar1) {
    sVar1 = 0x20;
  }
  param_2[0xf] = sVar1;
  memcpy(param_2 + 0xb,(void *)(param_1 + 0x108),sVar1);
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(param_1 + 0x2b8);
  __s = *(char **)(param_1 + 0xa8);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 < 0x31)) {
    param_2[0x17] = sVar1;
    memcpy((void *)((long)param_2 + 0x82),__s,sVar1);
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x2ba);
  *(undefined4 *)((long)param_2 + 0xc2) = *(undefined4 *)(param_1 + 700);
  *(undefined4 *)(param_2 + 0x19) = *(undefined4 *)(param_1 + 0x2c0);
  *(undefined4 *)((long)param_2 + 0xdc) = *(undefined4 *)(param_1 + 0x2f4);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x2d4);
  *(undefined4 *)((long)param_2 + 0xcc) = *(undefined4 *)(param_1 + 0x2c4);
  *(undefined4 *)(param_2 + 0x1a) = *(undefined4 *)(param_1 + 0x2c8);
  *(undefined4 *)((long)param_2 + 0xd4) = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined4 *)(param_2 + 0x1b) = *(undefined4 *)(param_1 + 0x2d0);
  param_2[0x1d] = param_1 + 0x2d8;
  param_2[0x1e] = param_1 + 0x2e0;
  *(undefined4 *)(param_2 + 0x1f) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)((long)param_2 + 0xfc) = *(undefined4 *)(param_1 + 0x2ec);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x2f0);
  *(undefined4 *)((long)param_2 + 0x104) = *(undefined4 *)(param_1 + 0x534);
  if (*(int *)(param_1 + 0x524) != 0) {
    *param_2 = 0x800000000008;
    param_2[1] = 0x1000000000;
    *(undefined4 *)(param_2 + 8) = 1;
    *(undefined8 *)((long)param_2 + 0x2c) = 0x10;
    *(undefined4 *)((long)param_2 + 0x4c) = 1;
    *(undefined4 *)((long)param_2 + 0x104) = 1;
  }
  return;
}

