// 功能：功能未能确认；可见对 QQuickItem::setFocus 的调用。
// rea decompile_all
// name: FUN_0036c3a8
// address: 0x36c3a8
// body: available
// range: 0x36c3a8-0x36c4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036c3a8(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  QQuickItem *this;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  if (*(int *)(param_1 + 0x2d8) != -1) {
    return;
  }
  FUN_003707b0(&local_10,param_1 + 0x2e8);
  FUN_003707d8(&puStack_8,param_1 + 0x2e8);
  do {
    if (local_10 == puStack_8) {
      iVar1 = *(int *)(param_1 + 0x150);
      if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x3a0))) {
        lVar4 = param_1 + 0x158;
        uVar5 = FUN_0036baa4((double)iVar1,param_1,iVar1,0);
        FUN_002534e4(lVar4,uVar5);
        lVar3 = FUN_002375c8(lVar4);
        if (lVar3 != 0) {
          uVar5 = FUN_002375c8(lVar4);
          FUN_0036b0bc(0x3ff0000000000000,param_1,uVar5);
LAB_0036c474:
          uVar5 = FUN_002375c8(param_1 + 0x158);
          lVar4 = FUN_003706d8(uVar5,0);
          if (lVar4 != 0) {
            FUN_00370644(lVar4,1);
          }
        }
      }
      return;
    }
    uVar5 = *local_10;
    plVar2 = (long *)FUN_002375c8(param_1 + 0x2f8);
    iVar1 = (**(code **)(*plVar2 + 0xa0))(plVar2,uVar5,0);
    if (iVar1 == *(int *)(param_1 + 0x150)) {
      lVar4 = param_1 + 0x158;
      uVar5 = FUN_0036baa4((double)iVar1,param_1,iVar1,0);
      FUN_002534e4(lVar4,uVar5);
      lVar3 = FUN_002375c8(lVar4);
      if (lVar3 == 0) {
        return;
      }
      this = (QQuickItem *)FUN_002375c8(lVar4);
      QQuickItem::setFocus(this,true);
      goto LAB_0036c474;
    }
    local_10 = local_10 + 1;
  } while( true );
}

