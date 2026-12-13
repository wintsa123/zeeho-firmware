// 功能：功能未能确认；可见对 xt_xlate_add、xtables_lmap_id2name 的调用。
// rea decompile_all
// name: FUN_00100da8
// address: 0x100da8
// body: available
// range: 0x100da8-0x100e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a60b343f12b360846c9626f1b8fcb71565489c466ddc9cf8074e592c06008f12
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100da8(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_2 + 8);
  cVar2 = *(char *)(lVar7 + 0x28);
  xt_xlate_add(param_1,"rtclassid");
  uVar4 = (ulong)*(uint *)(lVar7 + 0x20);
  if (*(int *)(lVar7 + 0x24) == -1) {
    uVar3 = xtables_lmap_id2name(DAT_00112140);
    if (uVar3 == 0) {
      pcVar5 = " %s0x%lx";
      pcVar6 = "";
      if (cVar2 != '\0') {
        pcVar6 = "!= ";
      }
    }
    else {
      pcVar6 = "";
      if (cVar2 != '\0') {
        pcVar6 = "!= ";
      }
      pcVar5 = " %s%s";
      uVar4 = uVar3;
    }
    xt_xlate_add(param_1,pcVar5,pcVar6,uVar4);
  }
  else {
    puVar1 = &DAT_00100f06;
    if (cVar2 != '\0') {
      puVar1 = &DAT_00100f09;
    }
    xt_xlate_add(param_1," and 0x%lx %s 0x%lx",*(int *)(lVar7 + 0x24),puVar1,uVar4);
  }
  return 1;
}

