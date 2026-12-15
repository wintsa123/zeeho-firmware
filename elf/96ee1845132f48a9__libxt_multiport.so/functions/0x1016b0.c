// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001016b0
// address: 0x1016b0
// body: available
// range: 0x1016b0-0x101803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30b1b23e6de73655758e5868388b3a8d1f1fee30955bc16a72f06689cafb93ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001016b0(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  
  cVar3 = *(char *)(param_2 + 0x20);
  if (cVar3 == '\x01') {
    pcVar5 = " dport ";
  }
  else {
    if (cVar3 != '\0') {
      if (cVar3 == '\x02') {
        return 0;
      }
      goto LAB_001016e8;
    }
    pcVar5 = " sport ";
  }
  xt_xlate_add(param_1,pcVar5);
LAB_001016e8:
  lVar1 = param_2 + 0x20;
  if (*(char *)(param_2 + 0x4f) != '\0') {
    xt_xlate_add(param_1,&DAT_00101fae);
  }
  if ((2 < *(byte *)(param_2 + 0x21)) ||
     ((*(byte *)(param_2 + 0x21) == 2 && (*(char *)(param_2 + 0x40) == '\0')))) {
    xt_xlate_add(param_1,&DAT_00101fb2);
  }
  uVar6 = 0;
  while( true ) {
    bVar4 = *(byte *)(param_2 + 0x21);
    if (bVar4 <= uVar6) break;
    puVar2 = &DAT_00101fb1;
    if (uVar6 != 0) {
      puVar2 = &DAT_00101c68;
    }
    xt_xlate_add(param_1,&DAT_00101fb5,puVar2,*(undefined2 *)(lVar1 + (ulong)uVar6 * 2 + 2));
    if (*(char *)(lVar1 + (ulong)uVar6 + 0x20) != '\0') {
      uVar6 = uVar6 + 1;
      xt_xlate_add(param_1,&DAT_00101fba,*(undefined2 *)(lVar1 + (ulong)uVar6 * 2 + 2));
    }
    uVar6 = uVar6 + 1;
  }
  if ((2 < bVar4) || ((bVar4 == 2 && (*(char *)(param_2 + 0x40) == '\0')))) {
    xt_xlate_add(param_1,&DAT_00101fbe);
  }
  return 1;
}

