// 功能：功能未能确认；可见对 QTransform::QTransform、QBrush::gradient 的调用。
// rea decompile_all
// name: FUN_00337070
// address: 0x337070
// body: available
// range: 0x337070-0x33719f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QBrush * FUN_00337070(QBrush *param_1,QBrush *param_2,double *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  QGradient *this;
  QTransform *this_00;
  QTransform *pQVar4;
  undefined4 local_148;
  undefined4 local_144;
  QArrayData *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  QTransform aQStack_108 [88];
  QTransform aQStack_b0 [88];
  QTransform aQStack_58 [88];
  
  QTransform::QTransform(aQStack_108,param_3[2],0.0,0.0,param_3[3],*param_3,param_3[1]);
  puVar3 = (undefined4 *)QBrush::gradient(param_2);
  local_148 = *puVar3;
  local_144 = puVar3[1];
  FUN_002f2a24(&local_140,puVar3 + 2);
  local_138 = *(undefined8 *)(puVar3 + 4);
  uStack_130 = *(undefined8 *)(puVar3 + 6);
  local_128 = *(undefined8 *)(puVar3 + 8);
  uStack_120 = *(undefined8 *)(puVar3 + 10);
  local_118 = *(undefined8 *)(puVar3 + 0xc);
  local_110 = *(undefined8 *)(puVar3 + 0xe);
  QGradient::setCoordinateMode((QGradient *)&local_148,0);
  QBrush::QBrush(param_1,(QGradient *)&local_148);
  pQVar4 = aQStack_b0;
  this = (QGradient *)QBrush::gradient(param_2);
  iVar2 = QGradient::coordinateMode(this);
  if (iVar2 == 3) {
    FUN_00332b08(pQVar4,*(long *)param_1 + 0x18);
    this_00 = pQVar4;
    pQVar4 = aQStack_108;
  }
  else {
    FUN_00332b08(pQVar4,*(long *)param_1 + 0x18);
    this_00 = aQStack_108;
  }
  QTransform::operator*(this_00,pQVar4);
  QBrush::setTransform(param_1,aQStack_58);
  cVar1 = FUN_001f3758(local_140);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_140,0x18,8);
  }
  return param_1;
}

