// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_00114984
// address: 0x114984
// body: available
// range: 0x114984-0x114d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSGPlainTexture * FUN_00114984(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  QSGPlainTexture *this;
  undefined8 *puVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 local_1024;
  char local_1020 [24];
  char *local_1008;
  uint local_1000 [1023];
  uint local_4;
  
  plVar6 = (long *)FUN_00116bdc(param_1 + 0x10);
  if ((QSGPlainTexture *)*plVar6 != (QSGPlainTexture *)0x0) {
    return (QSGPlainTexture *)*plVar6;
  }
  QOpenGLContext::currentContext();
  plVar6 = (long *)QOpenGLContext::functions();
  (**(code **)(*plVar6 + 0xa8))(1,&local_1024);
  (**(code **)*plVar6)(0xde1,local_1024);
  uVar3 = QColor::rgba();
  uVar4 = QColor::rgba();
  uVar3 = uVar3 & 0xff000000 | uVar4 & 0xffffff;
  uVar4 = FUN_00116340(uVar3);
  lVar15 = *param_2;
  local_1000[0] = uVar4 & 0xff00ff00 | (uVar4 & 0xff00ff) >> 0x10 | (uVar4 & 0xff00ff) << 0x10;
  dVar18 = *(double *)(lVar15 + *(long *)(lVar15 + 0x10));
  lVar7 = 1;
  for (dVar19 = 0.00146484375; iVar5 = (int)lVar7, dVar19 <= dVar18; dVar19 = dVar19 + 0.0009765625)
  {
    local_1000[lVar7] = local_1000[lVar7 + -1];
    lVar7 = lVar7 + 1;
  }
  uVar8 = FUN_00116340(uVar3);
  uVar8 = uVar8 & 0xffffffff;
  iVar2 = *(int *)(lVar15 + 4) + -1;
  for (iVar14 = 0; lVar7 = (long)iVar5, iVar14 < iVar2; iVar14 = iVar14 + 1) {
    iVar1 = iVar14 + 1;
    pdVar9 = (double *)FUN_00116530(param_2,iVar1);
    pdVar10 = (double *)FUN_00116530(param_2,iVar14);
    dVar18 = *pdVar10;
    uVar16 = uVar8 | uVar8 << 0x18;
    dVar20 = *pdVar9;
    uVar3 = QColor::rgba();
    FUN_00116530(param_2,iVar1);
    uVar4 = QColor::rgba();
    uVar8 = FUN_00116340(uVar3 & 0xff000000 | uVar4 & 0xffffff);
    uVar8 = uVar8 & 0xffffffff;
    while( true ) {
      pdVar9 = (double *)FUN_00116530(param_2,iVar1);
      iVar5 = (int)lVar7;
      if ((*pdVar9 <= dVar19) || (0x3ff < iVar5)) break;
      pdVar9 = (double *)FUN_00116530(param_2,iVar14);
      dVar17 = dVar19 - *pdVar9;
      dVar19 = dVar19 + 0.0009765625;
      uVar3 = (uint)(dVar17 * (1.0 / (dVar20 - dVar18)) * 256.0);
      uVar11 = (ulong)uVar3 * ((uVar8 | uVar8 << 0x18) & 0xff00ff00ff00ff) +
               (ulong)(0x100 - uVar3) * (uVar16 & 0xff00ff00ff00ff) >> 8 & 0xff00ff00ff00ff;
      uVar3 = (uint)uVar11;
      local_1000[lVar7] = (uint)(uVar11 >> 0x18) | uVar3 >> 0x10 | uVar3 << 0x10;
      lVar7 = lVar7 + 1;
    }
  }
  FUN_00116530(param_2,iVar2);
  uVar3 = QColor::rgba();
  FUN_00116530(param_2,iVar2);
  uVar4 = QColor::rgba();
  uVar3 = FUN_00116340(uVar3 & 0xff000000 | uVar4 & 0xffffff);
  local_4 = uVar3 & 0xff00ff00 | (uVar3 & 0xff00ff) >> 0x10 | (uVar3 & 0xff00ff) << 0x10;
  for (; (int)lVar7 < 0x400; lVar7 = lVar7 + 1) {
    local_1000[lVar7] = local_4;
  }
  (**(code **)(*plVar6 + 0x140))(0xde1,0,0x1908,0x400,1,0,0x1908,0x1401,local_1000);
  this = operator_new(0x68);
  QSGPlainTexture::QSGPlainTexture(this);
  QSGPlainTexture::setTextureId((int)this);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == 1) {
    QSGTexture::setHorizontalWrapMode(this,0);
    uVar13 = 0;
  }
  else if (uVar3 == 0) {
    QSGTexture::setHorizontalWrapMode(this,1);
    uVar13 = 1;
  }
  else {
    if (uVar3 != 2) {
      local_1020[0] = '\x02';
      local_1020[1] = '\0';
      local_1020[2] = '\0';
      local_1020[3] = '\0';
      local_1020[4] = '\0';
      local_1020[5] = '\0';
      local_1020[6] = '\0';
      local_1020[7] = '\0';
      local_1020[8] = '\0';
      local_1020[9] = '\0';
      local_1020[10] = '\0';
      local_1020[0xb] = '\0';
      local_1020[0xc] = '\0';
      local_1020[0xd] = '\0';
      local_1020[0xe] = '\0';
      local_1020[0xf] = '\0';
      local_1020[0x10] = '\0';
      local_1020[0x11] = '\0';
      local_1020[0x12] = '\0';
      local_1020[0x13] = '\0';
      local_1020[0x14] = '\0';
      local_1020[0x15] = '\0';
      local_1020[0x16] = '\0';
      local_1020[0x17] = '\0';
      local_1008 = "default";
      QMessageLogger::warning(local_1020,"Unknown gradient spread mode %d",(ulong)uVar3);
      goto LAB_00114ce8;
    }
    QSGTexture::setHorizontalWrapMode(this,2);
    uVar13 = 2;
  }
  QSGTexture::setVerticalWrapMode(this,uVar13);
LAB_00114ce8:
  QSGTexture::setFiltering(this,2);
  puVar12 = (undefined8 *)FUN_00116bdc(param_1 + 0x10,param_2);
  *puVar12 = this;
  return this;
}

