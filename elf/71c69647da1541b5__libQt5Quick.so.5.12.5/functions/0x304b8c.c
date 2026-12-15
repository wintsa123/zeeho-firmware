// 功能：功能未能确认；可见对 QV4::Value::toNumberImpl、QQuickTextInputPrivate::positionAt 的调用。
// rea decompile_all
// name: QQuickTextInput::positionAt
// address: 0x304b8c
// body: available
// range: 0x304b8c-0x304c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::positionAt(QQmlV4Function*) const */

void __thiscall QQuickTextInput::positionAt(QQuickTextInput *this,QQmlV4Function *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 1) {
    return;
  }
  lVar5 = *(long *)(param_1 + 0x10);
  puVar4 = *(ulong **)(lVar5 + 8);
  lVar6 = *(long *)(this + 8);
  uVar3 = *(ulong *)(*(long *)param_1 + 0x30);
  *(ulong **)(lVar5 + 8) = puVar4 + 1;
  *puVar4 = uVar3;
  uVar7 = FUN_0030b800(puVar4);
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
    uVar8 = 0;
  }
  else {
    *puVar4 = *(ulong *)(*(long *)param_1 + 0x38);
    uVar8 = FUN_0030b800(puVar4);
  }
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 3) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(ulong *)(*(long *)param_1 + 0x40);
    *puVar4 = uVar3;
    if (uVar3 >> 0x31 != 1) {
      if (uVar3 >> 0x32 == 0) {
        uVar3 = QV4::Value::toNumberImpl();
      }
      else {
        uVar3 = uVar3 ^ 0xfffc000000000000;
      }
      uVar3 = FUN_0030b830(uVar3);
    }
    uVar3 = uVar3 & 0xffffffff;
  }
  uVar2 = QQuickTextInputPrivate::positionAt(uVar7,uVar8,lVar6,uVar3);
  uVar1 = *(uint *)(lVar6 + 0x264);
  if ((int)uVar2 < (int)uVar1) {
    uVar1 = uVar2;
  }
  **(ulong **)(param_1 + 8) = (ulong)uVar1 | 0x3800000000000;
  *(ulong **)(lVar5 + 8) = puVar4;
  return;
}

