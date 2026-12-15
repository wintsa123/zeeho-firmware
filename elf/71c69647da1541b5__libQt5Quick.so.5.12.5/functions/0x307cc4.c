// 功能：QQuickTextInputPrivate：检查是否具有 AcceptableInput。
// rea decompile_all
// name: QQuickTextInputPrivate::hasAcceptableInput
// address: 0x307cc4
// body: available
// range: 0x307cc4-0x307ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::hasAcceptableInput(QString const&) const */

int __thiscall
QQuickTextInputPrivate::hasAcceptableInput(QQuickTextInputPrivate *this,QString *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 local_c;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)param_1;
  FUN_0021a4f0();
  local_c = *(undefined4 *)(this + 0x264);
  lVar5 = FUN_002375c8(this + 0x198);
  if (lVar5 != 0) {
    plVar6 = (long *)FUN_002375c8(this + 0x198);
    iVar3 = (**(code **)(*plVar6 + 0x60))(plVar6,&local_8,&local_c);
    if (iVar3 != 2) goto LAB_00307d38;
  }
  if (*(long *)(this + 0x208) != 0) {
    if (*(int *)(this + 0x270) != *(int *)(*(long *)param_1 + 4)) {
LAB_00307d68:
      iVar3 = 0;
      goto LAB_00307d38;
    }
    for (uVar7 = 0; (int)uVar7 < *(int *)(this + 0x270); uVar7 = uVar7 + 1) {
      lVar5 = uVar7 * 8;
      if (*(char *)(*(long *)(this + 0x208) + lVar5 + 2) == '\0') {
        uVar4 = FUN_002fc108(param_1,uVar7 & 0xffffffff);
        cVar1 = isValidInput(this,uVar4,*(undefined2 *)(*(long *)(this + 0x208) + lVar5));
        if (cVar1 == '\0') goto LAB_00307d68;
      }
      else {
        sVar2 = FUN_002fc108(param_1,uVar7 & 0xffffffff);
        if (*(short *)(*(long *)(this + 0x208) + lVar5) != sVar2) goto LAB_00307d68;
      }
    }
  }
  iVar3 = 2;
LAB_00307d38:
  FUN_0021a56c(&local_8);
  return iVar3;
}

