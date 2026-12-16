// 功能：TcCalibrationCalc::PerformCalibration：用固定点与触摸点数据计算触摸校准变换参数（含行列式与误差校验），输出 New/out/Error 调试日志，成功返回对应结果并释放临时数组。
// 名称：PerformCalibration
// 地址：0x81b60
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::PerformCalibration() */

undefined4 __thiscall TcCalibrationCalc::PerformCalibration(TcCalibrationCalc *this)

{
  float *pfVar1;
  QDebug *pQVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;

  pfVar1 = operator_new__(0x18);
  local_5c = 1;
  uStack_58 = 0xaf;
  local_54 = "src/extendedview/setuptouchcalibration.cpp";
  local_50 = "bool TcCalibrationCalc::PerformCalibration()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
  QDebug::operator<<(pQVar2,"PerformCalibration ");
  fVar10 = 0.0;
  QDebug::~QDebug(aQStack_60);
  fVar14 = fVar10;
  fVar15 = fVar10;
  fVar16 = fVar10;
  fVar11 = fVar10;
  fVar12 = fVar10;
  for (iVar4 = 0; iVar4 < *(int *)(this + 0x20); iVar4 = iVar4 + 1) {
    fVar15 = fVar15 + 1.0;
    fVar7 = *(float *)(*(int *)(this + 8) + iVar4 * 4);
    fVar9 = *(float *)(*(int *)(this + 0x10) + iVar4 * 4);
    fVar16 = fVar16 + fVar7 * fVar7;
    fVar12 = fVar12 + fVar9 * fVar9;
    fVar10 = fVar10 + fVar7 * fVar9;
    fVar11 = fVar11 + fVar7;
    fVar14 = fVar14 + fVar9;
  }
  fVar9 = fVar14 * fVar10 - fVar11 * fVar12;
  fVar13 = fVar16 * fVar12 - fVar10 * fVar10;
  fVar17 = fVar11 * fVar10 - fVar14 * fVar16;
  fVar7 = fVar9 * fVar11 + fVar13 * fVar15 + fVar17 * fVar14;
  if ((fVar7 < 1e-05) && (-1e-05 < fVar7)) {
    local_5c = 1;
    uStack_58 = 0xbe;
    local_54 = "src/extendedview/setuptouchcalibration.cpp";
    local_50 = "bool TcCalibrationCalc::PerformCalibration()";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Calibrate ts_calibrate: determinant is:");
    QDebug::operator<<(pQVar2,fVar7);
    QDebug::~QDebug(aQStack_60);
  }
  fVar8 = 0.0;
  fVar13 = fVar13 / fVar7;
  fVar9 = fVar9 / fVar7;
  fVar10 = (fVar11 * fVar14 - fVar15 * fVar10) / fVar7;
  fVar17 = fVar17 / fVar7;
  fVar16 = (fVar15 * fVar16 - fVar11 * fVar11) / fVar7;
  fVar7 = (fVar15 * fVar12 - fVar14 * fVar14) / fVar7;
  fVar14 = fVar8;
  fVar15 = fVar8;
  for (iVar4 = 0; iVar4 < *(int *)(this + 0x20); iVar4 = iVar4 + 1) {
    fVar11 = *(float *)(*(int *)(this + 0xc) + iVar4 * 4);
    fVar8 = fVar8 + fVar11;
    fVar15 = fVar15 + fVar11 * *(float *)(*(int *)(this + 8) + iVar4 * 4);
    fVar14 = fVar14 + fVar11 * *(float *)(*(int *)(this + 0x10) + iVar4 * 4);
  }
  local_5c = 1;
  uStack_58 = 0xd7;
  local_54 = "src/extendedview/setuptouchcalibration.cpp";
  local_50 = "bool TcCalibrationCalc::PerformCalibration()";
  local_4c = "default";
  fVar12 = fVar15 * fVar9 + fVar8 * fVar13 + fVar14 * fVar17;
  fVar11 = fVar15 * fVar7 + fVar8 * fVar9 + fVar14 * fVar10;
  *pfVar1 = fVar12;
  fVar14 = fVar15 * fVar10 + fVar8 * fVar17 + fVar14 * fVar16;
  pfVar1[1] = fVar11;
  pfVar1[2] = fVar14;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Calibration ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar12);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar11);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  QDebug::operator<<(pQVar2,fVar14);
  QDebug::~QDebug(aQStack_60);
  fVar11 = 0.0;
  fVar14 = fVar11;
  fVar15 = fVar11;
  for (iVar4 = 0; iVar4 < *(int *)(this + 0x20); iVar4 = iVar4 + 1) {
    fVar12 = *(float *)(*(int *)(this + 0x14) + iVar4 * 4);
    fVar11 = fVar11 + fVar12;
    fVar15 = fVar15 + fVar12 * *(float *)(*(int *)(this + 8) + iVar4 * 4);
    fVar14 = fVar14 + fVar12 * *(float *)(*(int *)(this + 0x10) + iVar4 * 4);
  }
  local_5c = 1;
  uStack_58 = 0xe7;
  local_54 = "src/extendedview/setuptouchcalibration.cpp";
  local_50 = "bool TcCalibrationCalc::PerformCalibration()";
  local_4c = "default";
  fVar13 = fVar15 * fVar9 + fVar11 * fVar13 + fVar14 * fVar17;
  fVar12 = fVar15 * fVar7 + fVar11 * fVar9 + fVar14 * fVar10;
  pfVar1[3] = fVar13;
  fVar14 = fVar15 * fVar10 + fVar11 * fVar17 + fVar14 * fVar16;
  pfVar1[4] = fVar12;
  pfVar1[5] = fVar14;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CalibrateTouchScreenActivity  ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar13);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar12);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  QDebug::operator<<(pQVar2,fVar14);
  QDebug::~QDebug(aQStack_60);
  local_5c = 1;
  uStack_58 = 0xe8;
  local_54 = "src/extendedview/setuptouchcalibration.cpp";
  local_50 = "bool TcCalibrationCalc::PerformCalibration()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CalibrateTouchScreenActivity  New[0]-New[6] ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*pfVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pfVar1[1]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pfVar1[2]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pfVar1[3]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pfVar1[4]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  QDebug::operator<<(pQVar2,pfVar1[5]);
  QDebug::~QDebug(aQStack_60);
  iVar4 = 0;
  while( true ) {
    if (*(int *)(this + 0x20) <= iVar4) {
      pfVar5 = *(float **)(this + 0x18);
      pfVar3 = *(float **)(this + 0x1c);
      *pfVar3 = *pfVar1 + pfVar1[1] * *pfVar5 + pfVar1[2] * pfVar5[3];
      pfVar3[1] = pfVar1[2] * pfVar5[4] + pfVar1[1] * pfVar5[1];
      pfVar3[2] = pfVar1[2] * pfVar5[5] + pfVar1[1] * pfVar5[2];
      pfVar3[3] = pfVar1[3] + pfVar1[4] * *pfVar5 + pfVar1[5] * pfVar5[3];
      pfVar3[4] = pfVar1[5] * pfVar5[4] + pfVar1[4] * pfVar5[1];
      pfVar3[5] = pfVar1[5] * pfVar5[5] + pfVar1[4] * pfVar5[2];
      local_5c = 1;
      uStack_58 = 0xfe;
      local_54 = "src/extendedview/setuptouchcalibration.cpp";
      local_50 = "bool TcCalibrationCalc::PerformCalibration()";
      local_4c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CalibrateTouchScreenActivity  out[0]-out[6] ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,**(float **)(this + 0x1c));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x1c) + 4));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x1c) + 8));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x1c) + 0xc));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x1c) + 0x10));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
      QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x1c) + 0x14));
      QDebug::~QDebug(aQStack_60);
      operator_delete__(pfVar1);
      return 1;
    }
    iVar6 = iVar4 * 4;
    fVar14 = *(float *)(*(int *)(this + 8) + iVar4 * 4);
    fVar15 = *(float *)(*(int *)(this + 0x10) + iVar4 * 4);
    fVar16 = *pfVar1 + fVar14 * pfVar1[1] + fVar15 * pfVar1[2];
    fVar15 = pfVar1[3] + fVar14 * pfVar1[4] + fVar15 * pfVar1[5];
    fVar14 = fVar16 - *(float *)(*(int *)(this + 0xc) + iVar4 * 4);
    if (fVar14 < 0.0) {
      fVar14 = -fVar14;
    }
    if (0.02 < fVar14) break;
    fVar14 = fVar15 - *(float *)(*(int *)(this + 0x14) + iVar6);
    if (fVar14 < 0.0) {
      fVar14 = -fVar14;
    }
    if (0.02 < fVar14) break;
    iVar4 = iVar4 + 1;
  }
  local_5c = 1;
  uStack_58 = 0xf2;
  local_54 = "src/extendedview/setuptouchcalibration.cpp";
  local_50 = "bool TcCalibrationCalc::PerformCalibration()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CalibrateTouchScreenActivity Error[");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar16);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\'");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,fVar15);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"][");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0xc) + iVar6));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,",");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(float *)(*(int *)(this + 0x14) + iVar6));
  QDebug::operator<<(pQVar2,"]");
  QDebug::~QDebug(aQStack_60);
  operator_delete__(pfVar1);
  return 0;
}
