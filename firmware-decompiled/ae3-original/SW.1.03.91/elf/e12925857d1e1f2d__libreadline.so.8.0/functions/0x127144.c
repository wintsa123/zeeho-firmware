// 功能：功能未能确认；可见对 xmalloc、xrealloc 的调用。
// rea decompile_all
// name: FUN_00127144
// address: 0x127144
// body: available
// range: 0x127144-0x1272c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127144(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  
  puVar3 = PTR_DAT_00152e38;
  if (*(long *)PTR_DAT_00152e30 == 0) {
    if (DAT_00152e20 < param_1) {
      DAT_00152e20 = param_1;
    }
    uVar5 = xmalloc((long)DAT_00152e20);
    *(undefined8 *)puVar3 = uVar5;
    puVar7 = (undefined8 *)PTR_DAT_00152e30;
    uVar5 = xmalloc((long)DAT_00152e20);
  }
  else {
    if (param_1 <= DAT_00152e20) goto LAB_001271a0;
    iVar2 = DAT_00152e20 * 2;
    DAT_00152e20 = param_1;
    if (param_1 <= iVar2) {
      DAT_00152e20 = iVar2;
    }
    uVar5 = xrealloc(*(undefined8 *)PTR_DAT_00152e38,(long)DAT_00152e20);
    *(undefined8 *)puVar3 = uVar5;
    puVar7 = (undefined8 *)PTR_DAT_00152e30;
    uVar5 = xrealloc(*(undefined8 *)PTR_DAT_00152e30,(long)DAT_00152e20);
  }
  *puVar7 = uVar5;
LAB_001271a0:
  puVar4 = PTR_DAT_00152e38;
  puVar3 = PTR_DAT_00152e30;
  iVar2 = DAT_00152e20;
  for (lVar6 = 0; param_1 + (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
    *(undefined1 *)(*(long *)puVar4 + param_1 + lVar6) = 0;
    *(undefined1 *)(*(long *)puVar3 + param_1 + lVar6) = 1;
  }
  if (*(long *)(puVar4 + 8) == 0) {
    *(undefined4 *)(puVar4 + 0x10) = 0x100;
    *(undefined4 *)(puVar3 + 0x10) = 0x100;
    uVar1 = *(uint *)(puVar4 + 0x10);
    *(uint *)(puVar4 + 0x14) = uVar1;
    uVar5 = xmalloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    *(undefined8 *)(puVar4 + 0x18) = uVar5;
    puVar3 = PTR_DAT_00152e30;
    uVar1 = *(uint *)(PTR_DAT_00152e30 + 0x10);
    *(uint *)(PTR_DAT_00152e30 + 0x14) = uVar1;
    uVar5 = xmalloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    *(undefined8 *)(puVar3 + 0x18) = uVar5;
    puVar3 = PTR_DAT_00152e30;
    uVar5 = xmalloc((long)*(int *)(PTR_DAT_00152e30 + 0x10) << 2);
    *(undefined8 *)(puVar3 + 8) = uVar5;
    puVar3 = PTR_DAT_00152e38;
    uVar5 = xmalloc((long)*(int *)(PTR_DAT_00152e38 + 0x10) << 2);
    *(undefined8 *)(puVar3 + 8) = uVar5;
    **(undefined4 **)(PTR_DAT_00152e38 + 8) = 0;
    **(undefined4 **)(PTR_DAT_00152e30 + 8) = 0;
  }
  DAT_00153518 = 1;
  return;
}

