// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_0049a0e4。
// rea decompile_all
// name: FUN_0049b7fc
// address: 0x49b7fc
// body: available
// range: 0x49b7fc-0x49b903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049b7fc(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  char local_80;
  char local_7f;
  undefined1 local_7e;
  
  lVar4 = *(long *)(param_1 + 0xe0);
  if ((*(uint *)(lVar4 + 0x214) >> 5 & 1) != 0) {
    cVar1 = *(char *)(lVar4 + 0xfc);
    if ((cVar1 != '\0') && (cVar2 = *(char *)(lVar4 + 0xfd), cVar2 != '\0')) {
      local_7e = 0;
      pcVar5 = *(code **)(*(long *)(param_1 + 0x240) + 200);
      local_80 = cVar1;
      local_7f = cVar2;
      if ((pcVar5 != (code *)0x0) &&
         (iVar3 = (*pcVar5)(*(undefined8 *)(param_1 + 0x160),&local_80), iVar3 < 0)) {
        FUN_004161dc(5,"Failed to set country code \'%s\'",&local_80);
      }
    }
  }
  if ((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 0xe & 1) != 0) {
    FUN_0049a0e4(param_1);
  }
  if ((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 0x11 & 1) != 0) {
    FUN_004a9884(param_1,*(undefined8 *)(*(long *)(param_1 + 0xe0) + 0x388));
  }
  if (((((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 0x12 & 1) != 0) &&
       (pcVar5 = *(code **)(*(long *)(param_1 + 0x240) + 0x70), pcVar5 != (code *)0x0)) &&
      (iVar3 = (*pcVar5)(*(undefined8 *)(param_1 + 0x160),&local_80), iVar3 == 0)) &&
     (iVar3 = FUN_004985cc(param_1,&local_80), iVar3 < 0)) {
    FUN_004161dc(5,"Failed to update wowlan_triggers to \'%s\'",
                 *(undefined8 *)(*(long *)(param_1 + 0xe0) + 0x330));
  }
  FUN_0044e26c(param_1);
  FUN_00431e04(param_1);
  *(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x214) = 0;
  return;
}

