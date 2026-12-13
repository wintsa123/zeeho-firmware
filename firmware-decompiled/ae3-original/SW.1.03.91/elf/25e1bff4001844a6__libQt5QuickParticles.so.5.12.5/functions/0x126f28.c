// 功能：功能未能确认；可见对 QQuickItem::update、QSGNode::markDirty 的调用。
// rea decompile_all
// name: FUN_00126f28
// address: 0x126f28
// body: available
// range: 0x126f28-0x12710b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00126f28(long param_1,long *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *local_38 [2];
  undefined8 *local_28;
  undefined8 local_20;
  long local_18;
  long lStack_10;
  uint local_8;
  
  local_38[0] = param_2;
  if (param_2 == (long *)0x0) {
    lVar5 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 8) + 0x200);
    lVar3 = *(long *)(lVar5 + 0x10);
    if ((lVar3 == 0) || (*(int *)(lVar3 + 4) == 0)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x12710c);
      (*pcVar1)();
    }
    plVar4 = (long *)(**(code **)(**(long **)(lVar5 + 0x18) + 0xd0))();
    if ((plVar4 != (long *)0x0) && (iVar2 = (**(code **)(*plVar4 + 0x10))(), iVar2 != 2)) {
      return (long *)0x0;
    }
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (local_38[0] != (long *)0x0) {
      (**(code **)(*local_38[0] + 8))();
    }
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x164);
    local_38[0] = (long *)0x0;
    FUN_00129f64(param_1 + 0xb8);
    local_20 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 **)(param_1 + 0xc0) = &QHashData::shared_null;
    local_28 = &QHashData::shared_null;
    FUN_00129db4(&local_20);
    FUN_00129db4(&local_28);
    local_20 = *(undefined8 *)(param_1 + 200);
    *(undefined8 **)(param_1 + 200) = &QListData::shared_null;
    local_28 = &QListData::shared_null;
    FUN_00129dfc(&local_20);
    FUN_00129dfc(&local_28);
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (((lVar3 != 0) && (*(char *)(lVar3 + 0x160) != '\0')) && (*(char *)(lVar3 + 0x1a9) == '\0')) {
    FUN_00126c90(param_1,local_38);
    if (local_38[0] == (long *)0x0) {
      if (*(int *)(param_1 + 0x178) < 2) {
        QQuickItem::update();
      }
    }
    else {
      QQuickItem::update();
      FUN_0012ab84(&local_20,param_1 + 0xb8);
      while ((local_8 != 0 && (local_18 != lStack_10))) {
        uVar6 = *(undefined8 *)(local_18 + 0x10);
        while (local_8 != 0) {
          QSGNode::markDirty(uVar6,0x1000);
          local_8 = 0;
        }
        FUN_0012a000(&local_18);
        local_8 = local_8 ^ 1;
      }
      FUN_00129d6c(&local_20);
    }
  }
  return local_38[0];
}

