// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: QTransform::map
// address: 0x36a148
// body: available
// range: 0x36a148-0x36a2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::map(QLine const&) const */

undefined1  [16] __thiscall QTransform::map(QTransform *this,QLine *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  
  dVar9 = (double)*(int *)param_1;
  dVar11 = (double)*(int *)(param_1 + 4);
  dVar12 = (double)*(int *)(param_1 + 0xc);
  dVar13 = (double)*(int *)(param_1 + 8);
  iVar1 = FUN_003406e4();
  switch(iVar1) {
  case 0:
    dVar6 = dVar9;
    dVar7 = dVar12;
    dVar8 = dVar13;
    dVar10 = dVar11;
    break;
  case 1:
    dVar6 = *(double *)(this + 0x20) + dVar9;
    dVar7 = *(double *)(this + 0x28) + dVar12;
    dVar8 = *(double *)(this + 0x20) + dVar13;
    dVar10 = *(double *)(this + 0x28) + dVar11;
    break;
  case 2:
    dVar6 = *(double *)(this + 0x20) + dVar9 * *(double *)this;
    dVar7 = *(double *)(this + 0x28) + dVar12 * *(double *)(this + 0x18);
    dVar8 = *(double *)(this + 0x20) + dVar13 * *(double *)this;
    dVar10 = *(double *)(this + 0x28) + dVar11 * *(double *)(this + 0x18);
    break;
  default:
    dVar6 = 0.0;
    dVar7 = 0.0;
    dVar8 = 0.0;
    dVar10 = 0.0;
    break;
  case 4:
  case 8:
  case 0x10:
    dVar6 = *(double *)(this + 0x10) * dVar11 + dVar9 * *(double *)this + *(double *)(this + 0x20);
    dVar10 = *(double *)(this + 0x18) * dVar11 + dVar9 * *(double *)(this + 8) +
             *(double *)(this + 0x28);
    dVar8 = *(double *)(this + 0x10) * dVar12 + dVar13 * *(double *)this + *(double *)(this + 0x20);
    dVar7 = *(double *)(this + 0x18) * dVar12 + dVar13 * *(double *)(this + 8) +
            *(double *)(this + 0x28);
    if (iVar1 == 0x10) {
      dVar11 = 1.0 / (*(double *)(this + 0x38) * dVar11 + dVar9 * *(double *)(this + 0x30) +
                     *(double *)(this + 0x40));
      dVar9 = 1.0 / (*(double *)(this + 0x38) * dVar12 + dVar13 * *(double *)(this + 0x30) +
                    *(double *)(this + 0x40));
      dVar6 = dVar6 * dVar11;
      dVar7 = dVar7 * dVar9;
      dVar8 = dVar8 * dVar9;
      dVar10 = dVar10 * dVar11;
    }
  }
  uVar2 = FUN_001fa1e0(dVar6);
  lVar3 = FUN_001fa1e0(dVar10);
  uVar4 = FUN_001fa1e0(dVar8);
  lVar5 = FUN_001fa1e0(dVar7);
  auVar14._8_8_ = uVar4 & 0xffffffff | lVar5 << 0x20;
  auVar14._0_8_ = uVar2 & 0xffffffff | lVar3 << 0x20;
  return auVar14;
}

