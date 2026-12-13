// 功能：功能未能确认；可见对 log 的调用。
// rea decompile_all
// name: FUN_00100ac4
// address: 0x100ac4
// body: available
// range: 0x100ac4-0x100be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 85c0d47b4c7aa5026722d5ea653f57c5fae34822630ba7679da2affb885867be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ac4(long param_1)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  code *pcVar6;
  double dVar7;
  
  lVar1 = *(long *)(param_1 + 8);
  puVar2 = *(uint **)(param_1 + 0x10);
  *(undefined1 *)(lVar1 + 0x10) = 0;
  while (cVar4 = *(char *)(lVar1 + 0x10), cVar4 < '\x06') {
    if (*puVar2 <= (uint)(250000 << (ulong)((int)cVar4 & 0x1f))) goto LAB_00100bb8;
    *(char *)(lVar1 + 0x10) = cVar4 + '\x01';
  }
  pcVar5 = "RATEEST: interval value is too large";
  pcVar6 = *(code **)(_xt_params + 0x28);
  while( true ) {
    cVar4 = (*pcVar6)(2,pcVar5);
LAB_00100bb8:
    *(char *)(lVar1 + 0x10) = cVar4 + -2;
    *(undefined1 *)(lVar1 + 0x11) = 1;
    while ((*(byte *)(lVar1 + 0x11) < 0x20 &&
           (uVar3 = *puVar2,
           dVar7 = log(1.0 - 1.0 / (double)(1 << (ulong)(*(byte *)(lVar1 + 0x11) & 0x1f))),
           (double)uVar3 / -dVar7 <= (double)puVar2[1]))) {
      *(char *)(lVar1 + 0x11) = *(char *)(lVar1 + 0x11) + '\x01';
    }
    cVar4 = *(char *)(lVar1 + 0x11);
    *(char *)(lVar1 + 0x11) = cVar4 + -1;
    if ((byte)(cVar4 - 2U) < 0x1e) break;
    pcVar5 = "RATEEST: ewmalog value is out of range";
    pcVar6 = *(code **)(_xt_params + 0x28);
  }
  return;
}

