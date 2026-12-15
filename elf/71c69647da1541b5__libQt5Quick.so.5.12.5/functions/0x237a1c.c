// 功能：功能未能确认；可见对 QListData::erase 的调用。
// rea decompile_all
// name: FUN_00237a1c
// address: 0x237a1c
// body: available
// range: 0x237a1c-0x237acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237a1c(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void **ppvVar8;
  void *pvVar9;
  
  ppvVar8 = (void **)*param_1;
  puVar2 = (undefined8 *)FUN_00229d28(ppvVar8);
  puVar6 = (undefined8 *)param_1[2];
  if (puVar6 != puVar2) {
    cVar1 = FUN_00229bf8(*ppvVar8);
    if (cVar1 != '\0') {
      lVar3 = FUN_00229d14(ppvVar8);
      FUN_002379e0(ppvVar8);
      lVar4 = FUN_00229d14(ppvVar8);
      puVar6 = (undefined8 *)(lVar4 + (((long)puVar6 - lVar3) * 0x20000000 >> 0x20) * 8);
    }
    pvVar9 = (void *)*puVar6;
    if (pvVar9 != (void *)0x0) {
      FUN_00236fe4(pvVar9);
      operator_delete(pvVar9);
    }
    uVar5 = QListData::erase(ppvVar8);
    uVar7 = *param_1;
    param_1[1] = uVar5;
    FUN_002379e0(uVar7);
    uVar5 = FUN_00229d28(uVar7);
    param_1[2] = uVar5;
  }
  return;
}

