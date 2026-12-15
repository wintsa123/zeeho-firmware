// 功能：功能未能确认；可见对 QPainter::QPainter、QPainter::begin 的调用。
// rea decompile_all
// name: FUN_00299da0
// address: 0x299da0
// body: available
// range: 0x299da0-0x299fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299da0(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  QPainter aQStack_18 [8];
  int local_10 [4];
  
  iVar3 = *(int *)(param_1 + 0xd8);
  iVar2 = *(int *)(param_1 + 0xdc);
  iVar1 = *(int *)(param_1 + 0xe0);
  iVar4 = *(int *)(param_1 + 0xd4);
  if ((iVar2 == iVar4 + -1) && (iVar3 + -1 == iVar1)) {
    iVar3 = 0;
    iVar4 = 0;
    iVar2 = *(int *)(param_1 + 200) + -1;
    iVar1 = *(int *)(param_1 + 0xcc) + -1;
  }
  QPainter::QPainter(aQStack_18);
  QPainter::begin((QPaintDevice *)aQStack_18);
  if (*(char *)(param_1 + 0xe7) != '\0') {
    QPainter::setRenderHints(aQStack_18,7,1);
  }
  dVar5 = *(double *)(param_1 + 0x100);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = -1;
  local_10[3] = -1;
  if (dVar5 == 1.0) {
    QPainter::scale((double)*(int *)(param_1 + 0x108) / (double)*(int *)(param_1 + 200),
                    (double)*(int *)(param_1 + 0x10c) / (double)*(int *)(param_1 + 0xcc));
    local_10[1] = iVar3;
    local_10[0] = iVar4;
    local_10[3] = iVar1;
    local_10[2] = iVar2;
  }
  else {
    QPainter::scale(dVar5,dVar5);
    dVar5 = *(double *)(param_1 + 0x100);
    local_10[0] = (int)((double)iVar4 / dVar5);
    local_10[1] = (int)((double)iVar3 / dVar5);
    local_10[3] = (int)(((double)((iVar1 - iVar3) + 1) / dVar5 + (double)iVar3 / dVar5) -
                       (double)local_10[1]) + local_10[1] + -1;
    local_10[2] = (int)(((double)((iVar2 - iVar4) + 1) / dVar5 + (double)iVar4 / dVar5) -
                       (double)local_10[0]) + local_10[0] + -1;
  }
  if ((*(int *)(param_1 + 0xdc) != *(int *)(param_1 + 0xd4) + -1) ||
     (*(int *)(param_1 + 0xe0) != *(int *)(param_1 + 0xd8) + -1)) {
    QPainter::setClipRect(aQStack_18,(QColor *)local_10,1);
  }
  QPainter::setCompositionMode(aQStack_18,3);
  QPainter::fillRect((QRect *)aQStack_18,(QColor *)local_10);
  QPainter::setCompositionMode(aQStack_18,0);
  (**(code **)(**(long **)(param_1 + 0x98) + 0x168))(*(long **)(param_1 + 0x98),aQStack_18);
  QPainter::end();
  *(undefined8 *)(param_1 + 0xd4) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0xffffffffffffffff;
  QPainter::~QPainter(aQStack_18);
  return;
}

