// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00404c74
// address: 0x404c74
// body: available
// range: 0x404c74-0x404d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404c74(char *param_1,long param_2)

{
  char *__s;
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = 0;
  if (Hertz != 0) {
    uVar1 = *(ulong *)(param_2 + 0x40) / Hertz;
  }
  uVar4 = DAT_00422398 - uVar1;
  if (DAT_00422398 < uVar1) {
    uVar4 = 0;
  }
  iVar2 = (int)(uVar4 / 0x3c);
  uVar6 = (int)(uVar4 / 0xe10) + (int)((uVar4 / 0xe10) / 0x18) * -0x18;
  iVar5 = (int)(uVar4 / 0x15180);
  if (iVar5 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = snprintf(param_1,0xf0,"%u-",uVar4 / 0x15180 & 0xffffffff);
  }
  __s = param_1 + iVar3;
  if (iVar5 == 0 && uVar6 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 3;
    snprintf(__s,0xf0,"%02u:",(ulong)uVar6);
  }
  snprintf(__s + iVar5,0xf0,"%02u:%02u",iVar2 + (int)((uVar4 / 0x3c) / 0x3c) * -0x3c,
           (int)uVar4 + iVar2 * -0x3c);
  return ((int)(__s + iVar5) + 5) - (int)param_1;
}

