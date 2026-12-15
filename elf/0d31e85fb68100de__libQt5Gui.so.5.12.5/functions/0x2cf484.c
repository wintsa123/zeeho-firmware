// 功能：功能未能确认；可见对 QT_DISTANCEFIELD_RADIUS、QT_DISTANCEFIELD_SCALE 的调用。
// rea decompile_all
// name: QDistanceFieldData::create
// address: 0x2cf484
// body: available
// range: 0x2cf484-0x2cf577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDistanceFieldData::create(QPainterPath const&, bool) */

undefined8 QDistanceFieldData::create(QPainterPath *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  double in_d2;
  double dVar6;
  double in_d3;
  undefined8 local_20;
  double local_10;
  
  iVar2 = QT_DISTANCEFIELD_RADIUS(param_2);
  iVar3 = QT_DISTANCEFIELD_SCALE(param_2);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = iVar2 / iVar3;
  }
  local_20 = QPainterPath::boundingRect(param_1);
  iVar2 = QT_DISTANCEFIELD_SCALE(param_2);
  dVar6 = (double)iVar2;
  in_d2 = in_d2 / dVar6;
  local_20 = QPainterPath::boundingRect(param_1);
  local_10 = dVar6;
  iVar2 = QT_DISTANCEFIELD_SCALE(param_2);
  local_20 = CONCAT44((int)(in_d3 / (double)iVar2) + iVar1 * 2,(int)in_d2 + iVar1 * 2);
  uVar5 = create((QSize *)&local_20);
  uVar4 = QT_DISTANCEFIELD_SCALE(param_2);
  iVar2 = QT_DISTANCEFIELD_RADIUS(param_2);
  iVar3 = QT_DISTANCEFIELD_SCALE(param_2);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = iVar2 / iVar3;
  }
  FUN_002ce768(uVar5,param_1,uVar4,iVar1);
  return uVar5;
}

