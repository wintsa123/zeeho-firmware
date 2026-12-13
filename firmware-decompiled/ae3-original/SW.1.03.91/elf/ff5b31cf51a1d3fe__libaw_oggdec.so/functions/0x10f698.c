// 功能：功能未能确认；可见调用方 AudioOGG_page_serialno。
// rea decompile_all
// name: FUN_0010f698
// address: 0x10f698
// body: available
// range: 0x10f698-0x10f82b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010f698(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x18);
  if (param_2 < iVar9) {
    lVar8 = FUN_0010f498();
    iVar9 = *(int *)(lVar8 + 0x18);
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  if (param_2 < iVar7) {
    lVar8 = *(long *)(param_1 + 0x10);
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 8);
    iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
    do {
      iVar9 = iVar7;
      puVar6 = (undefined8 *)puVar6[2];
      iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
      lVar8 = *(long *)*puVar6 + (long)*(int *)(puVar6 + 1);
    } while (iVar7 <= param_2);
    *(undefined8 **)(param_1 + 8) = puVar6;
    *(long *)(param_1 + 0x10) = lVar8;
    *(int *)(param_1 + 0x18) = iVar9;
    *(int *)(param_1 + 0x1c) = iVar7;
  }
  iVar1 = param_2 + 1;
  uVar3 = *(undefined1 *)(lVar8 + (param_2 - iVar9));
  if (iVar7 <= iVar1) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
    do {
      iVar9 = iVar7;
      puVar6 = (undefined8 *)puVar6[2];
      iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
      lVar8 = *(long *)*puVar6 + (long)*(int *)(puVar6 + 1);
    } while (iVar7 <= iVar1);
    *(undefined8 **)(param_1 + 8) = puVar6;
    *(long *)(param_1 + 0x10) = lVar8;
    *(int *)(param_1 + 0x18) = iVar9;
    *(int *)(param_1 + 0x1c) = iVar7;
  }
  iVar2 = param_2 + 2;
  uVar4 = *(undefined1 *)(lVar8 + (iVar1 - iVar9));
  if (iVar7 <= iVar2) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
    do {
      iVar9 = iVar7;
      puVar6 = (undefined8 *)puVar6[2];
      iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
      lVar8 = *(long *)*puVar6 + (long)*(int *)(puVar6 + 1);
    } while (iVar7 <= iVar2);
    *(undefined8 **)(param_1 + 8) = puVar6;
    *(long *)(param_1 + 0x10) = lVar8;
    *(int *)(param_1 + 0x18) = iVar9;
    *(int *)(param_1 + 0x1c) = iVar7;
  }
  param_2 = param_2 + 3;
  bVar5 = *(byte *)(lVar8 + (iVar2 - iVar9));
  if (iVar7 <= param_2) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
    do {
      iVar9 = iVar7;
      puVar6 = (undefined8 *)puVar6[2];
      iVar7 = iVar9 + *(int *)((long)puVar6 + 0xc);
      lVar8 = *(long *)*puVar6 + (long)*(int *)(puVar6 + 1);
    } while (iVar7 <= param_2);
    *(undefined8 **)(param_1 + 8) = puVar6;
    *(long *)(param_1 + 0x10) = lVar8;
    *(int *)(param_1 + 0x18) = iVar9;
    *(int *)(param_1 + 0x1c) = iVar7;
  }
  return (uint)bVar5 << 0x10 | (uint)*(byte *)(lVar8 + (param_2 - iVar9)) << 0x18 |
         (uint)CONCAT11(uVar4,uVar3);
}

