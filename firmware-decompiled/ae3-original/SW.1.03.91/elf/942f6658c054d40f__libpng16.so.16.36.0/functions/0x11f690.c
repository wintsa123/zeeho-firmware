// 功能：功能未能确认；可见对 png_malloc、png_calloc 的调用。
// rea decompile_all
// name: FUN_0011f690
// address: 0x11f690
// body: available
// range: 0x11f690-0x11f7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f690(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x2e4) * (uint)*(byte *)(param_1 + 0x2e1);
  *(char *)(param_1 + 0x2e6) = (char)uVar5;
  uVar2 = (long)(int)uVar5 * (ulong)*(uint *)(param_1 + 0x268) + 7 >> 3;
  if (7 < uVar5) {
    uVar2 = ((ulong)(long)(int)uVar5 >> 3) * (ulong)*(uint *)(param_1 + 0x268);
  }
  lVar1 = uVar2 + 1;
  *(undefined1 *)(param_1 + 0x2e7) = *(undefined1 *)(param_1 + 0x2e2);
  puVar3 = (undefined1 *)png_malloc(param_1,lVar1);
  *puVar3 = 0;
  *(undefined1 **)(param_1 + 0x298) = puVar3;
  uVar5 = (uint)*(byte *)(param_1 + 0x2de);
  if (*(int *)(param_1 + 0x26c) == 1) {
    uVar5 = uVar5 & 0x1f;
  }
  if (*(int *)(param_1 + 0x268) == 1) {
    uVar5 = uVar5 & 0x2f;
  }
  if (uVar5 == 0) {
    uVar5 = 8;
  }
  *(char *)(param_1 + 0x2de) = (char)uVar5;
  if (((uVar5 & 0xf0) != 0) && (*(long *)(param_1 + 0x2a8) == 0)) {
    uVar4 = png_malloc(param_1,lVar1);
    *(undefined8 *)(param_1 + 0x2a8) = uVar4;
    if (1 < (uVar5 >> 4 & 1) + (uVar5 >> 5 & 1) + (uVar5 >> 6 & 1) + (uVar5 >> 7)) {
      uVar4 = png_malloc(param_1,lVar1);
      *(undefined8 *)(param_1 + 0x2b0) = uVar4;
    }
  }
  if ((uVar5 & 0xe0) != 0) {
    uVar4 = png_calloc(param_1,lVar1);
    *(undefined8 *)(param_1 + 0x290) = uVar4;
  }
  uVar5 = *(uint *)(param_1 + 0x268);
  if ((*(char *)(param_1 + 0x2dc) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) != 0)) {
    *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x26c);
  }
  else {
    uVar5 = uVar5 + 7 >> 3;
    *(uint *)(param_1 + 0x270) = *(int *)(param_1 + 0x26c) + 7U >> 3;
  }
  *(uint *)(param_1 + 0x274) = uVar5;
  return;
}

