// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00347880
// address: 0x347880
// body: available
// range: 0x347880-0x3479e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00347880(undefined8 *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  
  puVar8 = *(undefined4 **)param_1[3];
  if (puVar8 == (undefined4 *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar6 = 8;
    lVar5 = 0;
    lVar7 = 0;
    do {
      lVar4 = (*(code *)PTR_calloc_004f1850)(1,0x30);
      if (lVar4 == 0) {
LAB_00347974:
        FUN_00347820(lVar5);
        return 0;
      }
      lVar2 = (*(code *)PTR_strdup_004f1848)(*param_1);
      *(long *)(lVar4 + 0x18) = lVar2;
      if (lVar2 == 0) {
        (*(code *)PTR_free_004f1838)(lVar4);
        goto LAB_00347974;
      }
      puVar3 = (undefined2 *)(*(code *)PTR_calloc_004f1850)(1,0x10);
      *(undefined2 **)(lVar4 + 0x20) = puVar3;
      if (puVar3 == (undefined2 *)0x0) {
        (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar4 + 0x18));
        (*(code *)PTR_free_004f1838)(lVar4);
        goto LAB_00347974;
      }
      if (lVar5 == 0) {
        lVar5 = lVar4;
      }
      if (lVar7 != 0) {
        *(long *)(lVar7 + 0x28) = lVar4;
      }
      iVar1 = *(int *)(param_1 + 2);
      *(int *)(lVar4 + 4) = iVar1;
      *(undefined4 *)(lVar4 + 8) = 1;
      *(undefined4 *)(lVar4 + 0x10) = 0x10;
      if (iVar1 == 2) {
        *(undefined4 *)(puVar3 + 2) = *puVar8;
        *puVar3 = (short)*(undefined4 *)(param_1 + 2);
        puVar3[1] = (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff00ff) << 8);
      }
      puVar8 = *(undefined4 **)(param_1[3] + lVar6);
      lVar6 = lVar6 + 8;
      lVar7 = lVar4;
    } while (puVar8 != (undefined4 *)0x0);
  }
  return lVar5;
}

