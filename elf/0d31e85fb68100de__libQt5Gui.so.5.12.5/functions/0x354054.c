// 功能：功能未能确认；可见对 QLinearGradient::start、QLinearGradient::finalStop 的调用。
// rea decompile_all
// name: QPdfEnginePrivate::generateLinearGradientShader
// address: 0x354054
// body: available
// range: 0x354054-0x35431f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::generateLinearGradientShader(QLinearGradient const*, QTransform const&, bool)
    */

undefined4
QPdfEnginePrivate::generateLinearGradientShader
          (QLinearGradient *param_1,QTransform *param_2,bool param_3)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  bool in_w3;
  int iVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  double in_d1;
  double dVar12;
  double dVar13;
  double dVar14;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  undefined8 *local_98;
  double local_90 [7];
  undefined1 local_58 [5] [16];
  
  dVar10 = (double)QLinearGradient::start((QLinearGradient *)param_2);
  dVar12 = in_d1;
  dVar11 = (double)QLinearGradient::finalStop((QLinearGradient *)param_2);
  bVar9 = true;
  if (*(int *)(param_2 + 4) != 1) {
    if (*(int *)(param_2 + 4) != 2) {
      iVar8 = 1;
      iVar7 = 0;
      bVar9 = false;
      goto LAB_00354204;
    }
    bVar9 = false;
  }
  dVar14 = dVar11 - dVar10;
  dVar13 = dVar12 - in_d1;
  local_58[0] = QPageLayout::fullRectPixels
                          ((QPageLayout *)(param_1 + 0x2e0),*(int *)(param_1 + 0x2d4));
  FUN_0024c478(&local_b8,(QTransform *)local_58);
  QTransform::inverted((bool *)(ulong)param_3);
  local_c8 = local_b8;
  local_c0 = local_b0;
  local_98 = (undefined8 *)QTransform::map((QTransform *)local_58,(QPointF *)&local_c8);
  dVar12 = local_b8 + local_a8;
  local_c0 = local_b0;
  local_c8 = dVar12;
  local_90[1] = (double)QTransform::map((QTransform *)local_58,(QPointF *)&local_c8);
  dVar11 = local_b0 + local_a0;
  local_c8 = local_b8;
  local_c0 = dVar11;
  local_90[2] = dVar12;
  local_90[3] = (double)QTransform::map((QTransform *)local_58,(QPointF *)&local_c8);
  dVar12 = local_b0 + local_a0;
  local_c8 = local_b8 + local_a8;
  local_c0 = dVar12;
  local_90[4] = dVar11;
  local_90[5] = (double)QTransform::map((QTransform *)local_58,(QPointF *)&local_c8);
  iVar8 = -0x80000000;
  iVar7 = 0x7fffffff;
  local_90[6] = dVar12;
  lVar6 = 0;
  do {
    lVar1 = lVar6 + 0x10;
    dVar12 = ((*(double *)((long)local_90 + lVar6) - in_d1) * dVar13 +
             dVar14 * (*(double *)((long)&local_98 + lVar6) - dVar10)) /
             (dVar13 * dVar13 + dVar14 * dVar14);
    iVar3 = (int)dVar12;
    if (iVar3 < iVar7) {
      iVar7 = iVar3;
    }
    iVar3 = (int)dVar12;
    if (iVar8 < iVar3) {
      iVar8 = iVar3;
    }
    lVar6 = lVar1;
  } while (lVar1 != 0x40);
  dVar11 = dVar10 + dVar14 * (double)iVar8;
  dVar12 = in_d1 + dVar13 * (double)iVar8;
  dVar10 = dVar10 + dVar14 * (double)iVar7;
  in_d1 = in_d1 + dVar13 * (double)iVar7;
LAB_00354204:
  uVar4 = createShadingFunction
                    ((QPdfEnginePrivate *)param_1,(QGradient *)param_2,iVar7,iVar8,bVar9,in_w3);
  local_98 = &QArrayData::shared_null;
  FUN_00352658((QTransform *)local_58,&local_98,0);
  uVar5 = FUN_0035145c((QTransform *)local_58,"<<\n/ShadingType 2\n/ColorSpace ");
  pcVar2 = "/DeviceGray\n";
  if (in_w3 == false) {
    pcVar2 = "/DeviceRGB\n";
  }
  uVar5 = FUN_0035145c(uVar5,pcVar2);
  FUN_0035145c(uVar5,"/AntiAlias true\n/Coords [");
  FUN_003514a4(dVar10);
  FUN_003514a4(in_d1);
  FUN_003514a4(dVar11);
  uVar5 = FUN_003514a4(dVar12);
  uVar5 = FUN_0035145c(uVar5,"]\n/Extend [true true]\n/Function ");
  uVar5 = FUN_003514dc(uVar5,uVar4);
  FUN_0035145c(uVar5,&DAT_0043982e);
  uVar4 = addXrefEntry((QPdfEnginePrivate *)param_1,-1,true);
  FUN_00356e84(param_1,&local_98);
  FUN_0034ec0c((QTransform *)local_58);
  FUN_002016dc(&local_98);
  return uVar4;
}

