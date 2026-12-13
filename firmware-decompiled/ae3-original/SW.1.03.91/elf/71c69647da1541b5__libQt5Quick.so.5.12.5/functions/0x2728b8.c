// 功能：功能未能确认；可见对 QSGGeometry::updateTexturedRectGeometry 的调用。
// rea decompile_all
// name: QSGImageNode::rebuildGeometry
// address: 0x2728b8
// body: available
// range: 0x2728b8-0x2729e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGImageNode::rebuildGeometry(QSGGeometry*, QSGTexture*, QRectF const&, QRectF,
   QFlags<QSGImageNode::TextureCoordinatesTransformFlag>) */

void QSGImageNode::rebuildGeometry
               (double param_1_00,double param_2_00,double param_3_00,double param_4,
               QSGGeometry *param_1,long *param_2,QRectF *param_3,uint param_8)

{
  undefined8 uVar1;
  float fVar2;
  double dVar3;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if (param_2 != (long *)0x0) {
    if ((param_3_00 == 0.0) || (param_4 == 0.0)) {
      uVar1 = (**(code **)(*param_2 + 0x68))(param_2);
      dVar3 = 0.0;
      local_10 = (double)(int)uVar1;
      dStack_8 = (double)(int)((ulong)uVar1 >> 0x20);
      param_1_00 = 0.0;
    }
    else {
      dStack_8 = param_4;
      dVar3 = param_2_00;
      local_10 = param_3_00;
    }
    if ((param_8 & 1) != 0) {
      fVar2 = (float)param_1_00;
      param_3_00 = (double)(ulong)(uint)fVar2;
      param_1_00 = param_1_00 + ((param_1_00 + local_10) - param_1_00);
      local_10 = (double)fVar2 - param_1_00;
    }
    if ((param_8 >> 1 & 1) != 0) {
      fVar2 = (float)dVar3;
      param_4 = (double)(ulong)(uint)fVar2;
      dVar3 = dVar3 + ((dStack_8 + dVar3) - dVar3);
      dStack_8 = (double)fVar2 - dVar3;
    }
    uVar1 = (**(code **)(*param_2 + 0x68))(param_2);
    local_20 = (double)(**(code **)(*param_2 + 0x80))(param_2);
    param_3_00 = param_3_00 / (double)(int)uVar1;
    param_4 = param_4 / (double)(int)((ulong)uVar1 >> 0x20);
    local_20 = local_20 + param_1_00 * param_3_00;
    local_10 = local_10 * param_3_00;
    dStack_18 = param_2_00 + dVar3 * param_4;
    dStack_8 = dStack_8 * param_4;
    QSGGeometry::updateTexturedRectGeometry(param_1,param_3,(QRectF *)&local_20);
  }
  return;
}

