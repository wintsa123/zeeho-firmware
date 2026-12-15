// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00412374
// address: 0x412374
// body: available
// range: 0x412374-0x4124c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00412374(char *param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = FUN_0041b438(0x3b0);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x140) = 7;
    *(undefined4 *)(lVar1 + 0x278) = 300;
    *(undefined4 *)(lVar1 + 0x180) = 0;
    *(undefined4 *)(lVar1 + 0x2d8) = 0;
    *(undefined4 *)(lVar1 + 0x48) = 1;
    *(undefined4 *)(lVar1 + 0x154) = 1;
    *(undefined8 *)(lVar1 + 0x20) = 0x100000001;
    *(undefined4 *)(lVar1 + 0x1e4) = 2;
    *(undefined8 *)(lVar1 + 0x1ec) = 0xb4000000c8;
    *(undefined8 *)(lVar1 + 0x200) = 0x80;
    *(undefined4 *)(lVar1 + 0x220) = 0xf;
    *(undefined4 *)(lVar1 + 500) = 2;
    *(undefined4 *)(lVar1 + 0x210) = 0;
    *(undefined8 *)(lVar1 + 0x27c) = 0xa00000004;
    *(undefined8 *)(lVar1 + 0x284) = 3;
    *(undefined4 *)(lVar1 + 0x28c) = 0;
    *(undefined8 *)(lVar1 + 0x290) = 0xa00000004;
    *(undefined8 *)(lVar1 + 0x298) = 7;
    *(undefined4 *)(lVar1 + 0x2a0) = 0;
    *(undefined8 *)(lVar1 + 0x2a4) = 0x400000003;
    *(undefined8 *)(lVar1 + 0x2ac) = 0x5d00000002;
    *(undefined4 *)(lVar1 + 0x2b4) = 0;
    *(undefined8 *)(lVar1 + 0x2b8) = 0x300000002;
    *(undefined8 *)(lVar1 + 0x2c0) = 0x2e00000002;
    *(undefined4 *)(lVar1 + 0x2c8) = 0;
    *(undefined4 *)(lVar1 + 0x338) = 500;
    *(undefined4 *)(lVar1 + 0x340) = 0x3c;
    *(undefined8 *)(lVar1 + 0x348) = 0x100000001;
    *(undefined8 *)(lVar1 + 0x350) = 0x100000063;
    *(undefined4 *)(lVar1 + 0x380) = 1;
    *(undefined8 *)(lVar1 + 0x358) = 0x3e80000012c;
    if (param_1 != (char *)0x0) {
      pcVar2 = strdup(param_1);
      *(char **)(lVar1 + 0x38) = pcVar2;
    }
    if (param_2 != (char *)0x0) {
      pcVar2 = strdup(param_2);
      *(char **)(lVar1 + 0x88) = pcVar2;
    }
    *(undefined4 *)(lVar1 + 0x39c) = 0x3c;
  }
  return lVar1;
}

