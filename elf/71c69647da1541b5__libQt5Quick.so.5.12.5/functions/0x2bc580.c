// 功能：QQuickItemPrivate：绘制 OrderChildItems。
// rea decompile_all
// name: QQuickItemPrivate::paintOrderChildItems
// address: 0x2bc580
// body: available
// range: 0x2bc580-0x2bc67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::paintOrderChildItems() const */

void QQuickItemPrivate::paintOrderChildItems(void)

{
  long lVar1;
  double *pdVar2;
  int iVar3;
  long in_x0;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(long *)(in_x0 + 0xe0) == 0) {
    lVar1 = in_x0 + 0xd8;
    iVar3 = FUN_00229c8c(lVar1);
    for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
      plVar4 = (long *)FUN_00229cc4(lVar1,iVar7);
      pdVar2 = (double *)(*(ulong *)(*(long *)(*plVar4 + 8) + 0x70) & 0xfffffffffffffffc);
      if ((pdVar2 != (double *)0x0) && (*pdVar2 != 0.0)) {
        pvVar5 = operator_new(8);
        FUN_002be598(pvVar5,lVar1);
        *(void **)(in_x0 + 0xe0) = pvVar5;
        FUN_002bfadc(pvVar5);
        local_10 = FUN_00229d14(pvVar5);
        uVar6 = *(undefined8 *)(in_x0 + 0xe0);
        FUN_002bfadc(uVar6);
        local_8 = FUN_00229d28(uVar6);
        FUN_002c14bc(&local_10,&local_8,FUN_002b0e94);
        goto LAB_002bc650;
      }
    }
    *(long *)(in_x0 + 0xe0) = lVar1;
  }
LAB_002bc650:
  FUN_002be598();
  return;
}

