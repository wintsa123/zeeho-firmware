// 功能：功能未能确认；函数体调用了 FUN_001ecbd0。
// rea decompile_all
// name: QRect::operator&
// address: 0x1ec138
// body: available
// range: 0x1ec138-0x1ec257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRect::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

undefined1  [16] __thiscall QRect::operator&(QRect *this,QRect *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  
  cVar2 = FUN_001ecbd0();
  if ((cVar2 == '\0') && (cVar2 = FUN_001ecbd0(param_1), cVar2 == '\0')) {
    iVar3 = *(int *)this;
    iVar12 = *(int *)(this + 8);
    iVar10 = iVar3;
    if (-2 < iVar12 - iVar3) {
      iVar10 = iVar12;
      iVar12 = iVar3;
    }
    iVar8 = *(int *)param_1;
    iVar3 = *(int *)(param_1 + 8);
    iVar7 = iVar8;
    if (-2 < iVar3 - iVar8) {
      iVar7 = iVar3;
      iVar3 = iVar8;
    }
    if ((iVar12 <= iVar7) && (iVar3 <= iVar10)) {
      iVar1 = *(int *)(this + 4);
      iVar8 = *(int *)(this + 0xc);
      iVar6 = iVar1;
      if (-2 < iVar8 - iVar1) {
        iVar6 = iVar8;
        iVar8 = iVar1;
      }
      iVar1 = *(int *)(param_1 + 4);
      iVar11 = *(int *)(param_1 + 0xc);
      iVar9 = iVar1;
      if (-2 < iVar11 - iVar1) {
        iVar9 = iVar11;
        iVar11 = iVar1;
      }
      if ((iVar8 <= iVar9) && (iVar11 <= iVar6)) {
        if (iVar3 < iVar12) {
          iVar3 = iVar12;
        }
        if (iVar8 < iVar11) {
          iVar8 = iVar11;
        }
        if (iVar10 < iVar7) {
          iVar7 = iVar10;
        }
        if (iVar9 < iVar6) {
          iVar6 = iVar9;
        }
        uVar4 = CONCAT44(iVar8,iVar3);
        uVar5 = CONCAT44(iVar6,iVar7);
        goto LAB_001ec170;
      }
    }
  }
  uVar4 = 0;
  uVar5 = 0xffffffffffffffff;
LAB_001ec170:
  auVar13._8_8_ = uVar5;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

