// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100f90
// address: 0x100f90
// body: available
// range: 0x100f90-0x10111b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100f90(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  lVar2 = *(long *)(param_2 + 8);
  if ((*(short *)(lVar2 + 0x20) == 0) && (*(short *)(lVar2 + 0x22) == -1)) {
    puVar4 = &DAT_001019f2;
  }
  else {
    puVar4 = &DAT_001019f2;
    if ((*(byte *)(lVar2 + 0x2b) & 1) != 0) {
      puVar4 = &DAT_001019ef;
    }
    if (*(short *)(lVar2 + 0x20) == *(short *)(lVar2 + 0x22)) {
      xt_xlate_add(param_1,"tcp sport %s%u",puVar4);
    }
    else {
      xt_xlate_add(param_1,"tcp sport %s%u-%u",puVar4);
    }
    puVar4 = &DAT_001019f1;
  }
  if ((*(short *)(lVar2 + 0x24) != 0) || (*(short *)(lVar2 + 0x26) != -1)) {
    puVar1 = &DAT_001019f2;
    if ((*(byte *)(lVar2 + 0x2b) & 2) != 0) {
      puVar1 = &DAT_001019ef;
    }
    if (*(short *)(lVar2 + 0x24) == *(short *)(lVar2 + 0x26)) {
      xt_xlate_add(param_1,"%stcp dport %s%u",puVar4,puVar1);
    }
    else {
      xt_xlate_add(param_1,"%stcp dport %s%u-%u",puVar4,puVar1);
    }
    puVar4 = &DAT_001019f1;
  }
  if ((*(char *)(lVar2 + 0x28) == '\0') && ((*(byte *)(lVar2 + 0x2b) >> 3 & 1) == 0)) {
    if ((*(char *)(lVar2 + 0x29) != '\0') || ((*(byte *)(lVar2 + 0x2b) >> 2 & 1) != 0)) {
      xt_xlate_add(param_1,"%stcp flags & (",puVar4);
      FUN_00100ec4(param_1,*(undefined1 *)(lVar2 + 0x29));
      puVar4 = &DAT_001019f6;
      if ((*(byte *)(lVar2 + 0x2b) & 4) != 0) {
        puVar4 = &DAT_001019f3;
      }
      xt_xlate_add(param_1,") %s ",puVar4);
      FUN_00100ec4(param_1,*(undefined1 *)(lVar2 + 0x2a));
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

