// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0012d160
// address: 0x12d160
// body: available
// range: 0x12d160-0x12d2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012d160(undefined8 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  
  if (param_1 == (undefined8 *)0x0) {
LAB_0012d230:
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    lVar9 = 0;
    for (lVar8 = 0; puVar10 = *(undefined8 **)(param_1[3] + lVar8), puVar10 != (undefined8 *)0x0;
        lVar8 = lVar8 + 8) {
      uVar1 = 0x10;
      if (*(int *)(param_1 + 2) == 10) {
        uVar1 = 0x1c;
      }
      lVar4 = (*(code *)PTR_calloc_00161b38)(1,0x30);
      if (lVar4 == 0) {
LAB_0012d228:
        FUN_0012cf5c(lVar7);
        goto LAB_0012d230;
      }
      lVar5 = (*(code *)PTR_strdup_00161b30)(*param_1);
      *(long *)(lVar4 + 0x18) = lVar5;
      if (lVar5 == 0) {
LAB_0012d220:
        (*(code *)PTR_free_00161b20)(lVar4);
        goto LAB_0012d228;
      }
      puVar6 = (undefined2 *)(*(code *)PTR_calloc_00161b38)(1,uVar1);
      *(undefined2 **)(lVar4 + 0x20) = puVar6;
      if (puVar6 == (undefined2 *)0x0) {
        (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar4 + 0x18));
        goto LAB_0012d220;
      }
      if (lVar7 == 0) {
        lVar7 = lVar4;
      }
      if (lVar9 != 0) {
        *(long *)(lVar9 + 0x28) = lVar4;
      }
      iVar3 = *(int *)(param_1 + 2);
      *(int *)(lVar4 + 4) = iVar3;
      *(undefined4 *)(lVar4 + 8) = 1;
      *(undefined4 *)(lVar4 + 0x10) = uVar1;
      if (iVar3 == 2) {
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)puVar10;
LAB_0012d2b0:
        *puVar6 = (short)*(undefined4 *)(param_1 + 2);
        puVar6[1] = (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff00ff) << 8);
      }
      else if (iVar3 == 10) {
        uVar2 = puVar10[1];
        *(undefined8 *)(puVar6 + 4) = *puVar10;
        *(undefined8 *)(puVar6 + 8) = uVar2;
        goto LAB_0012d2b0;
      }
      lVar9 = lVar4;
    }
  }
  return lVar7;
}

