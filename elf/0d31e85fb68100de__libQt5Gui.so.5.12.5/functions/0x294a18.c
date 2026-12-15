// 功能：功能未能确认；可见对 QGlyphRun::QGlyphRun、QRawFont::QRawFont 的调用。
// rea decompile_all
// name: FUN_00294a18
// address: 0x294a18
// body: available
// range: 0x294a18-0x294eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QGlyphRun *
FUN_00294a18(QGlyphRun *param_1,QFontEngine *param_2,undefined8 param_3,double *param_4,
            uint *param_5,int *param_6,int *param_7,uint param_8,uint param_9,ushort *param_10,
            int param_11,int param_12)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  QFontEngine *pQVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  long *local_c90;
  undefined8 *local_c88;
  undefined8 *local_c80;
  double local_c78;
  double local_c70;
  double local_c68;
  double dStack_c60;
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 local_c10 [1024];
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 local_800 [2048];
  
  QGlyphRun::QGlyphRun(param_1);
  lVar10 = *(long *)param_1;
  for (iVar5 = param_11; (*param_10 != param_8 && (iVar5 < param_11 + param_12)); iVar5 = iVar5 + 1)
  {
    param_10 = param_10 + 1;
  }
  for (iVar8 = iVar5; (*param_10 != param_9 && (iVar8 < param_11 + param_12)); iVar8 = iVar8 + 1) {
    param_10 = param_10 + 1;
  }
  *(int *)(lVar10 + 100) = iVar5;
  *(int *)(lVar10 + 0x68) = iVar8;
  QRawFont::QRawFont((QRawFont *)&local_c90);
  pQVar6 = (QFontEngine *)*local_c90;
  if (param_2 != pQVar6) {
    if (pQVar6 != (QFontEngine *)0x0) {
      pQVar6 = pQVar6 + 0xc;
      do {
        iVar5 = *(int *)pQVar6;
        cVar4 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar1) {
          *(int *)pQVar6 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((iVar5 + -1 == 0) && ((long *)*local_c90 != (long *)0x0)) {
        (**(code **)(*(long *)*local_c90 + 8))();
      }
    }
    *local_c90 = (long)param_2;
    if (param_2 != (QFontEngine *)0x0) {
      FUN_00205278(param_2 + 0xc);
    }
  }
  local_c18 = local_c10;
  local_c20 = 0x100;
  local_810 = 0x100;
  local_808 = local_800;
  uVar9 = *param_5;
  uVar11 = (uVar9 & 1) << 4;
  if ((uVar9 >> 1 & 1) != 0) {
    uVar11 = uVar11 | 0x20;
  }
  if ((uVar9 >> 2 & 1) != 0) {
    uVar11 = uVar11 | 0x40;
  }
  if ((uVar9 >> 3 & 1) != 0) {
    uVar11 = uVar11 | 1;
  }
  QTransform::QTransform((QTransform *)&local_c78);
  QFontEngine::getGlyphPositions
            (param_2,param_3,(QTransform *)&local_c78,uVar11,&local_c20,&local_810);
  dVar13 = (double)QRawFont::ascent((QRawFont *)&local_c90);
  dVar14 = (double)QRawFont::descent((QRawFont *)&local_c90);
  local_c88 = &QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < local_c20._4_4_) {
    FUN_0023f430(&local_c88,QArrayData::shared_null._4_4_,local_c20._4_4_,0);
  }
  cVar4 = FUN_001f4c20(local_c88);
  puVar3 = local_c88;
  if ((cVar4 == '\0') && (puVar7 = (undefined8 *)FUN_0023f310(0,2), puVar3 != puVar7)) {
    *(byte *)((long)local_c88 + 0xb) = *(byte *)((long)local_c88 + 0xb) | 0x80;
  }
  local_c80 = &QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < local_c20._4_4_) {
    FUN_001fcfb8((QVector *)&local_c80,QArrayData::shared_null._4_4_,local_c20._4_4_,0);
  }
  cVar4 = FUN_001f4c20(local_c80);
  puVar3 = local_c80;
  if ((cVar4 == '\0') && (puVar7 = (undefined8 *)FUN_001fb05c(0,2), puVar3 != puVar7)) {
    *(byte *)((long)local_c80 + 0xb) = *(byte *)((long)local_c80 + 0xb) | 0x80;
  }
  dVar16 = 0.0;
  lVar10 = 0;
  dVar15 = 0.0;
  do {
    if (local_c20._4_4_ <= (int)lVar10) {
      QGlyphRun::setGlyphIndexes(param_1,(QVector *)&local_c88);
      QGlyphRun::setPositions(param_1,(QVector *)&local_c80);
      QGlyphRun::setFlags(param_1,*param_5);
      QGlyphRun::setRawFont(param_1,(QRawFont *)&local_c90);
      iVar5 = *param_6;
      local_c70 = (double)QRawFont::ascent((QRawFont *)&local_c90);
      local_c70 = dVar15 - local_c70;
      local_c68 = (double)*param_7 * 0.015625;
      local_c78 = (double)iVar5 * 0.015625;
      dStack_c60 = (dVar13 + dVar14 + dVar16) - dVar15;
      QGlyphRun::setBoundingRect(param_1,(QRectF *)&local_c78);
      FUN_001fa600((QVector *)&local_c80);
      FUN_0023f14c((QVector *)&local_c88);
      if (local_808 != local_800) {
        free(local_808);
      }
      if (local_c18 != local_c10) {
        free(local_c18);
      }
      QRawFont::~QRawFont((QRawFont *)&local_c90);
      return param_1;
    }
    uVar11 = *(uint *)(local_c18 + lVar10 * 4);
    uVar9 = *(int *)((long)local_c88 + 4) + 1;
    uVar2 = *(uint *)(local_c88 + 1) & 0x7fffffff;
    cVar4 = FUN_001f4c20();
    if (cVar4 == '\0') {
      if (uVar2 < uVar9) {
        lVar12 = 8;
        goto LAB_00294d80;
      }
    }
    else {
      lVar12 = (ulong)(uVar2 < uVar9) << 3;
LAB_00294d80:
      if (uVar2 < uVar9) {
        uVar9 = *(int *)((long)local_c88 + 4) + 1;
      }
      else {
        uVar9 = *(uint *)(local_c88 + 1) & 0x7fffffff;
      }
      FUN_0023f430(&local_c88,*(int *)((long)local_c88 + 4),uVar9,lVar12);
    }
    lVar12 = local_c88[2] + (long)*(int *)((long)local_c88 + 4) * 4;
    if ((long)local_c88 + lVar12 != 0) {
      *(uint *)((long)local_c88 + lVar12) = uVar11 & 0xffffff;
    }
    local_c78 = *param_4;
    local_c70 = param_4[1];
    *(int *)((long)local_c88 + 4) = *(int *)((long)local_c88 + 4) + 1;
    local_c70 = local_c70 + (double)*(int *)(local_808 + lVar10 * 8 + 4) * 0.015625;
    local_c78 = local_c78 + (double)*(int *)(local_808 + lVar10 * 8) * 0.015625;
    FUN_0024c72c((QVector *)&local_c80,(QTransform *)&local_c78);
    if ((int)lVar10 == 0) {
      dVar15 = local_c70;
      dVar16 = local_c70;
    }
    else {
      if (local_c70 <= dVar15) {
        dVar15 = local_c70;
      }
      if (dVar16 < local_c70) {
        dVar16 = local_c70;
      }
    }
    lVar10 = lVar10 + 1;
  } while( true );
}

