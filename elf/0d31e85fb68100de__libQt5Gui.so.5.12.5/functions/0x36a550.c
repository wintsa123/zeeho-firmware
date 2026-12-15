// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: QTransform::map
// address: 0x36a550
// body: available
// range: 0x36a550-0x36a67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::map(int, int, int*, int*) const */

void __thiscall QTransform::map(QTransform *this,int param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  uVar1 = FUN_003406e4();
  if (uVar1 < 0x11) {
    dVar5 = (double)param_1;
    dVar4 = (double)param_2;
    switch(uVar1) {
    case 0:
      dVar3 = dVar5;
      dVar6 = dVar4;
      break;
    case 1:
      dVar3 = dVar5 + *(double *)(this + 0x20);
      dVar6 = dVar4 + *(double *)(this + 0x28);
      break;
    case 2:
      dVar3 = *(double *)(this + 0x20) + dVar5 * *(double *)this;
      dVar6 = *(double *)(this + 0x28) + dVar4 * *(double *)(this + 0x18);
      break;
    default:
      goto switchD_0036a5a4_caseD_3;
    case 4:
    case 8:
    case 0x10:
      dVar3 = dVar4 * *(double *)(this + 0x10) + dVar5 * *(double *)this + *(double *)(this + 0x20);
      dVar6 = dVar4 * *(double *)(this + 0x18) + dVar5 * *(double *)(this + 8) +
              *(double *)(this + 0x28);
      if (uVar1 == 0x10) {
        dVar4 = dVar4 * *(double *)(this + 0x38) + dVar5 * *(double *)(this + 0x30) +
                *(double *)(this + 0x40);
        if (dVar4 < 1e-06) {
          dVar4 = 1e-06;
        }
        dVar3 = dVar3 * (1.0 / dVar4);
        dVar6 = dVar6 * (1.0 / dVar4);
      }
    }
  }
  else {
switchD_0036a5a4_caseD_3:
    dVar3 = 0.0;
    dVar6 = 0.0;
  }
  iVar2 = FUN_001fa1e0(dVar3);
  *param_3 = iVar2;
  iVar2 = FUN_001fa1e0(dVar6);
  *param_4 = iVar2;
  return;
}

