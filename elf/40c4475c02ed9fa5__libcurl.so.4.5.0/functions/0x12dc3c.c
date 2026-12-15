// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0012dc3c
// address: 0x12dc3c
// body: available
// range: 0x12dc3c-0x12ddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012dc3c(long *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  
  lVar3 = *param_1;
  puVar4 = *(undefined4 **)(lVar3 + 0x1e8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = param_2;
  if (param_2 != 0) {
    FUN_001251b0(param_1,1);
    goto LAB_0012dc68;
  }
  if (((*(byte *)(lVar3 + 0xf24) >> 6 & 1) != 0) || (*(long *)(puVar4 + 0x10) != 0))
  goto LAB_0012dc68;
  if ((*(long *)(puVar4 + 6) == 0) && (*(long *)(puVar4 + 8) == 0)) {
    if ((*(byte *)(lVar3 + 0xf23) & 2) == 0) {
      if (*(int *)(lVar3 + 0x830) == 0) goto LAB_0012dc68;
      goto LAB_0012dd50;
    }
LAB_0012dd8c:
    iVar2 = FUN_00131d54(param_1 + 0xa6,"%s",&DAT_0014e745);
    if (iVar2 != 0) goto LAB_0012dc68;
    uVar1 = 0xc;
  }
  else {
    if ((*(byte *)(lVar3 + 0xf23) & 2) != 0) goto LAB_0012dd8c;
LAB_0012dd50:
    if (*(int *)(lVar3 + 0x830) != 0) goto LAB_0012dd8c;
    uVar1 = 10;
  }
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  iVar2 = param_2;
  while (((int)param_1[0xb4] != 0 && (iVar2 == 0))) {
    iVar2 = FUN_001321c4(param_1 + 0xa6,1,0);
  }
LAB_0012dc68:
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 2));
  *(undefined8 *)(puVar4 + 2) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 4));
  *(undefined8 *)(puVar4 + 4) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 6));
  *(undefined8 *)(puVar4 + 6) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 8));
  *(undefined8 *)(puVar4 + 8) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 10));
  *(undefined8 *)(puVar4 + 10) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 0xc));
  *(undefined8 *)(puVar4 + 0xc) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 0xe));
  *(undefined8 *)(puVar4 + 0xe) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 0x10));
  *(undefined8 *)(puVar4 + 0x10) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 0x12));
  *puVar4 = 0;
  *(undefined8 *)(puVar4 + 0x12) = 0;
  return iVar2;
}

