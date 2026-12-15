// 功能：QPaintEngine：绘制 Lines。
// rea decompile_all
// name: QPaintEngine::drawLines
// address: 0x322cf0
// body: available
// range: 0x322cf0-0x322e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawLines(QLineF const*, int) */

void __thiscall QPaintEngine::drawLines(QPaintEngine *this,QLineF *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  QPen aQStack_28 [8];
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  iVar3 = 0;
  do {
    if (param_2 <= iVar3) {
      return;
    }
    local_20 = *(double *)param_1;
    dVar5 = *(double *)(param_1 + 8);
    local_10 = *(double *)(param_1 + 0x10);
    dVar6 = *(double *)(param_1 + 0x18);
    dStack_18 = dVar5;
    dStack_8 = dVar6;
    if ((local_20 == 0.0) || (local_10 == 0.0)) {
      dVar4 = local_20 - local_10;
      if (dVar4 < 0.0) {
        dVar4 = -dVar4;
      }
      if (dVar4 <= 1e-12) goto LAB_00322d94;
LAB_00322d68:
      (**(code **)(*(long *)this + 0x70))(this,&local_20,2,3);
    }
    else {
      cVar1 = FUN_0032277c();
      if (cVar1 == '\0') goto LAB_00322d68;
LAB_00322d94:
      if ((dVar5 == 0.0) || (dVar6 == 0.0)) {
        dVar5 = dVar5 - dVar6;
        if (dVar5 < 0.0) {
          dVar5 = -dVar5;
        }
        if (dVar5 <= 1e-12) goto LAB_00322dc4;
        goto LAB_00322d68;
      }
      cVar1 = FUN_0032277c(dVar5,dVar6);
      if (cVar1 == '\0') goto LAB_00322d68;
LAB_00322dc4:
      QPaintEngineState::pen();
      iVar2 = QPen::capStyle(aQStack_28);
      QPen::~QPen(aQStack_28);
      if (iVar2 != 0) {
        (**(code **)(*(long *)this + 0x60))(this,&local_20,1);
      }
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0x20;
  } while( true );
}

