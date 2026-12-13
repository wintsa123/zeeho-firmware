// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0042ae5c
// address: 0x42ae5c
// body: available
// range: 0x42ae5c-0x42b013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ae5c(long param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if ((*(char **)(param_2 + 0xc0) != (char *)0x0) && (*(long *)(param_1 + 0xc0) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0xc0));
    *(char **)(param_1 + 0xc0) = pcVar1;
  }
  if ((*(char **)(param_2 + 200) != (char *)0x0) && (*(long *)(param_1 + 200) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 200));
    *(char **)(param_1 + 200) = pcVar1;
  }
  if ((*(char **)(param_2 + 0xd0) != (char *)0x0) && (*(long *)(param_1 + 0xd0) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0xd0));
    *(char **)(param_1 + 0xd0) = pcVar1;
  }
  if ((*(char **)(param_2 + 0xd8) != (char *)0x0) && (*(long *)(param_1 + 0xd8) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0xd8));
    *(char **)(param_1 + 0xd8) = pcVar1;
  }
  if ((*(char **)(param_2 + 0xe0) != (char *)0x0) && (*(long *)(param_1 + 0xe0) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0xe0));
    *(char **)(param_1 + 0xe0) = pcVar1;
  }
  if ((*(char **)(param_2 + 0xf0) != (char *)0x0) && (*(long *)(param_1 + 0xf0) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0xf0));
    *(char **)(param_1 + 0xf0) = pcVar1;
  }
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  uVar2 = *(undefined8 *)(param_2 + 0x10c);
  *(undefined8 *)(param_1 + 0x104) = *(undefined8 *)(param_2 + 0x104);
  *(undefined8 *)(param_1 + 0x10c) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x11c);
  *(undefined8 *)(param_1 + 0x114) = *(undefined8 *)(param_2 + 0x114);
  *(undefined8 *)(param_1 + 0x11c) = uVar2;
  *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 300);
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x154);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x150);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x200);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x244);
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_2 + 0x308);
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(param_2 + 0x2fc);
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(param_2 + 0x2f8);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 0x218);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(param_2 + 0x360);
  if (((*(long *)(param_2 + 0x260) != 0) && (*(long *)(param_2 + 600) != 0)) &&
     (*(int *)(param_1 + 0x250) == 0)) {
    FUN_0041711c(*(undefined8 *)(param_1 + 0x260));
    FUN_0041711c(*(undefined8 *)(param_1 + 600));
    uVar2 = FUN_004171fc(*(undefined8 *)(param_2 + 0x260));
    *(undefined8 *)(param_1 + 0x260) = uVar2;
    uVar2 = FUN_004171fc(*(undefined8 *)(param_2 + 600));
    *(undefined8 *)(param_1 + 600) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_2 + 0x224);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 0x228);
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_2 + 0x234);
  return;
}

