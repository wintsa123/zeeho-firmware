// 功能：QQuickGenericShaderEffect：处理 Event。
// rea decompile_all
// name: QQuickGenericShaderEffect::handleEvent
// address: 0x37d620
// body: available
// range: 0x37d620-0x37d6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::handleEvent(QEvent*) */

void __thiscall
QQuickGenericShaderEffect::handleEvent(QQuickGenericShaderEffect *this,QEvent *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  QQuickGenericShaderEffect *pQVar8;
  undefined8 local_8;
  
  if (*(short *)(param_1 + 0x10) != 0xaa) {
    return;
  }
  pQVar8 = this + 0x98;
  iVar7 = 0;
  do {
    lVar6 = 0;
    do {
      lVar4 = *(long *)pQVar8;
      uVar2 = (uint)lVar6;
      if (*(int *)(lVar4 + 4) <= (int)uVar2) goto LAB_0037d6b8;
      lVar5 = *(long *)(lVar4 + 0x10);
      local_8 = *(undefined8 *)(param_1 + 0x18);
      lVar1 = lVar6 * 0x20;
      lVar6 = lVar6 + 1;
      FUN_0021a4f0();
      cVar3 = FUN_0037d95c(lVar4 + lVar5 + lVar1 + 8,&local_8);
      FUN_0021778c(&local_8);
    } while (cVar3 == '\0');
    propertyChanged(this,uVar2 | iVar7 << 0x10);
LAB_0037d6b8:
    pQVar8 = pQVar8 + 0x38;
    if (iVar7 != 0) {
      return;
    }
    iVar7 = 1;
  } while( true );
}

