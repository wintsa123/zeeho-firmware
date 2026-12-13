// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// rea decompile_all
// name: FUN_00208330
// address: 0x208330
// body: available
// range: 0x208330-0x20852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00208330(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int local_14 [3];
  int local_8 [2];
  
  local_14[0] = param_2;
  plVar3 = (long *)FUN_0020941c(*(undefined8 *)(param_1 + 0x18));
  lVar10 = *plVar3;
  iVar1 = *(int *)(lVar10 + 4);
  if (iVar1 != 0) {
    lVar11 = *(long *)(param_1 + 0x28);
    local_8[0] = iVar1;
    lVar4 = FUN_00209d24(lVar11,local_8);
    if (lVar4 != 0) {
      FUN_00209270(local_8,"id is not unique",0,0xffffffff);
      FUN_0020a640(param_1,lVar10 + 0x1c,local_8);
      FUN_001be5ec(local_8);
      return 0;
    }
    *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(lVar11 + 4);
    cVar2 = FUN_001bd1f8(lVar11);
    if (cVar2 != '\0') {
      lVar4 = QMapDataBase::createData();
      lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
      if (lVar11 != 0) {
        puVar5 = (ulong *)FUN_0020acd4(lVar11,lVar4);
        uVar7 = *puVar5;
        *(ulong **)(lVar4 + 0x10) = puVar5;
        *puVar5 = uVar7 & 3 | lVar4 + 8U;
      }
      cVar2 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x28));
      if (cVar2 == '\0') {
        FUN_002099cc(*(undefined8 *)(param_1 + 0x28));
      }
      *(long *)(param_1 + 0x28) = lVar4;
      QMapDataBase::recalcMostLeftNode();
    }
    lVar6 = *(long *)(param_1 + 0x28);
    lVar11 = 0;
    lVar4 = *(long *)(lVar6 + 0x10);
    lVar9 = lVar6 + 8;
    while (lVar8 = lVar4, lVar8 != 0) {
      if (*(int *)(lVar8 + 0x18) < iVar1) {
        lVar4 = *(long *)(lVar8 + 0x10);
      }
      else {
        lVar4 = *(long *)(lVar8 + 8);
        lVar11 = lVar8;
      }
      lVar9 = lVar8;
    }
    if ((lVar11 == 0) || (iVar1 < *(int *)(lVar11 + 0x18))) {
      lVar4 = QMapDataBase::createNode((int)lVar6,0x20,(QMapNodeBase *)&DAT_00000008,SUB81(lVar9,0))
      ;
      if (lVar4 != -0x18) {
        *(int *)(lVar4 + 0x18) = iVar1;
      }
      if (lVar4 != -0x1c) {
        *(int *)(lVar4 + 0x1c) = local_14[0];
      }
    }
    else {
      *(int *)(lVar11 + 0x1c) = local_14[0];
    }
  }
  if (0 < *(int *)(*(long *)(lVar10 + 0x58) + 0x10)) {
    FUN_0020962c(param_1 + 0x30,local_14);
  }
  if (((*(uint *)(lVar10 + 0x14) & 1) == 0) || (local_14[0] == 0)) {
    for (lVar10 = **(long **)(lVar10 + 0x70); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x20)) {
      if ((*(ushort *)(lVar10 + 6) - 7 < 3) &&
         (cVar2 = FUN_00208330(param_1,*(undefined4 *)(lVar10 + 8)), cVar2 == '\0')) {
        return 0;
      }
    }
  }
  return 1;
}

