// 功能：功能未能确认；函数体调用了 FUN_001ecbd0。
// rea decompile_all
// name: QRect::operator|
// address: 0x1ec034
// body: available
// range: 0x1ec034-0x1ec137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRect::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

undefined1  [16] __thiscall QRect::operator|(QRect *this,QRect *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  
  cVar2 = FUN_001ecbd0();
  if (cVar2 == '\0') {
    cVar2 = FUN_001ecbd0(param_1);
    if (cVar2 == '\0') {
      iVar3 = *(int *)this;
      iVar5 = *(int *)(this + 8);
      iVar11 = iVar3;
      if (-2 < iVar5 - iVar3) {
        iVar11 = iVar5;
        iVar5 = iVar3;
      }
      iVar9 = *(int *)param_1;
      iVar3 = *(int *)(param_1 + 8);
      iVar8 = iVar9;
      if (-2 < iVar3 - iVar9) {
        iVar8 = iVar3;
        iVar3 = iVar9;
      }
      iVar7 = *(int *)(this + 4);
      iVar9 = *(int *)(this + 0xc);
      iVar10 = iVar7;
      if (-2 < iVar9 - iVar7) {
        iVar10 = iVar9;
        iVar9 = iVar7;
      }
      iVar1 = *(int *)(param_1 + 4);
      iVar12 = *(int *)(param_1 + 0xc);
      iVar7 = iVar1;
      if (-2 < iVar12 - iVar1) {
        iVar7 = iVar12;
        iVar12 = iVar1;
      }
      if (iVar5 < iVar3) {
        iVar3 = iVar5;
      }
      if (iVar12 < iVar9) {
        iVar9 = iVar12;
      }
      if (iVar8 < iVar11) {
        iVar8 = iVar11;
      }
      if (iVar7 < iVar10) {
        iVar7 = iVar10;
      }
      uVar4 = CONCAT44(iVar9,iVar3);
      uVar6 = CONCAT44(iVar7,iVar8);
    }
    else {
      uVar4 = *(undefined8 *)this;
      uVar6 = *(undefined8 *)(this + 8);
    }
  }
  else {
    uVar4 = *(undefined8 *)param_1;
    uVar6 = *(undefined8 *)(param_1 + 8);
  }
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

