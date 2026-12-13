// 功能：功能未能确认；检查 uVar5 与掩码 0xe0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003f3100
// address: 0x3f3100
// body: available
// range: 0x3f3100-0x3f324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3100(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x2dc) * (uint)*(byte *)(param_1 + 0x2d9);
  *(char *)(param_1 + 0x2de) = (char)uVar5;
  uVar2 = (long)(int)uVar5 * (ulong)*(uint *)(param_1 + 0x268) + 7 >> 3;
  if (7 < uVar5) {
    uVar2 = ((ulong)(long)(int)uVar5 >> 3) * (ulong)*(uint *)(param_1 + 0x268);
  }
  lVar1 = uVar2 + 1;
  *(undefined1 *)(param_1 + 0x2df) = *(undefined1 *)(param_1 + 0x2da);
  puVar3 = (undefined1 *)FUN_003dfaa0(param_1,lVar1);
  *puVar3 = 0;
  *(undefined1 **)(param_1 + 0x298) = puVar3;
  uVar5 = (uint)*(byte *)(param_1 + 0x2d6);
  if (*(int *)(param_1 + 0x26c) == 1) {
    uVar5 = uVar5 & 0x1f;
  }
  if (*(int *)(param_1 + 0x268) == 1) {
    uVar5 = uVar5 & 0x2f;
  }
  if (uVar5 == 0) {
    uVar5 = 8;
  }
  *(char *)(param_1 + 0x2d6) = (char)uVar5;
  if (((uVar5 & 0xf0) != 0) && (*(long *)(param_1 + 0x2a0) == 0)) {
    uVar4 = FUN_003dfaa0(param_1,lVar1);
    *(undefined8 *)(param_1 + 0x2a0) = uVar4;
    if (1 < (uVar5 >> 4 & 1) + (uVar5 >> 5 & 1) + (uVar5 >> 6 & 1) + (uVar5 >> 7)) {
      uVar4 = FUN_003dfaa0(param_1,lVar1);
      *(undefined8 *)(param_1 + 0x2a8) = uVar4;
    }
  }
  if ((uVar5 & 0xe0) != 0) {
    uVar4 = FUN_003dfae0(param_1,lVar1);
    *(undefined8 *)(param_1 + 0x290) = uVar4;
  }
  uVar5 = *(uint *)(param_1 + 0x268);
  if ((*(char *)(param_1 + 0x2d4) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) != 0)) {
    *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x26c);
  }
  else {
    uVar5 = uVar5 + 7 >> 3;
    *(uint *)(param_1 + 0x270) = *(int *)(param_1 + 0x26c) + 7U >> 3;
  }
  *(uint *)(param_1 + 0x274) = uVar5;
  return;
}

