// 功能：功能未能确认；函数体调用了 FUN_001bd1f8、FUN_001ece98。
// rea decompile_all
// name: FUN_001ed010
// address: 0x1ed010
// body: available
// range: 0x1ed010-0x1ed107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ed010(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_1 + 0x10);
  if ((*(undefined8 **)(param_2 + 0x10) == (undefined8 *)0x0) ||
     (puVar8 = (undefined8 *)**(undefined8 **)(param_2 + 0x10), puVar8 == &QArrayData::shared_null))
  {
    lVar9 = 0;
  }
  else {
    lVar9 = (long)puVar8 + puVar8[2] + (long)*(int *)(param_2 + 0x18) * 2;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*plVar11 + 4);
  uVar10 = *(uint *)(*plVar11 + 8);
  cVar4 = FUN_001bd1f8();
  uVar6 = iVar2 + 1;
  uVar10 = uVar10 & 0x7fffffff;
  if (cVar4 == '\0') {
    if (uVar6 <= uVar10) goto LAB_001ed07c;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar10 < uVar6) << 3;
  }
  iVar2 = *(int *)(*plVar11 + 4);
  if (uVar10 < uVar6) {
    uVar6 = iVar2 + 1;
  }
  else {
    uVar6 = *(uint *)(*plVar11 + 8) & 0x7fffffff;
  }
  FUN_001ece98(plVar11,iVar2,uVar6,lVar7);
LAB_001ed07c:
  lVar5 = *plVar11;
  iVar2 = *(int *)(lVar5 + 4);
  lVar7 = *(long *)(lVar5 + 0x10) + (long)iVar2 * 0x10;
  lVar1 = lVar5 + lVar7;
  if (lVar1 != 0) {
    *(long *)(lVar5 + lVar7) = (long)iVar3;
    *(long *)(lVar1 + 8) = lVar9;
  }
  *(int *)(lVar5 + 4) = iVar2 + 1;
  return 0;
}

