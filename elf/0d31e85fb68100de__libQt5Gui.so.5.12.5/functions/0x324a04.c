// 功能：QPaintEngineEx：绘制 Lines。
// rea decompile_all
// name: QPaintEngineEx::drawLines
// address: 0x324a04
// body: available
// range: 0x324a04-0x324acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawLines(QLine const*, int) */

void __thiscall QPaintEngineEx::drawLines(QPaintEngineEx *this,QLine *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined *local_240;
  double *pdStack_238;
  int local_230;
  undefined4 uStack_22c;
  double local_200 [64];
  
  iVar2 = param_2 << 1;
  while (0 < iVar2) {
    local_230 = iVar2;
    if (0x1f < iVar2) {
      local_230 = 0x20;
    }
    lVar1 = 0;
    do {
      local_200[lVar1] = (double)*(int *)(param_1 + lVar1 * 4);
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < local_230 * 2);
    uStack_22c = 8;
    local_240 = &DAT_00437d98;
    iVar2 = iVar2 + -0x20;
    param_1 = param_1 + 0x100;
    lVar1 = *(long *)(this + 8) + -8;
    if (*(long *)(this + 8) == 0) {
      lVar1 = 0;
    }
    pdStack_238 = local_200;
    (**(code **)(*(long *)this + 200))(this,(QVectorPath *)&local_240,lVar1 + 0x40);
    QVectorPath::~QVectorPath((QVectorPath *)&local_240);
  }
  return;
}

