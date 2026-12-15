// 功能：TcCalibrationCalc::SetOldCal：拷贝 24 字节旧标定数据到内部缓存，按大端字节序解析为 6 个 32 位定点数并打印 OldCal 调试日志。
// 名称：SetOldCal
// 地址：0x818b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::SetOldCal(unsigned char*) */

void __thiscall TcCalibrationCalc::SetOldCal(TcCalibrationCalc *this,uchar *param_1)

{
  QDebug *pQVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uchar *puVar5;
  uchar *puVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  puVar3 = *(undefined4 **)(this + 0x24);
  puVar5 = param_1;
  do {
    puVar4 = puVar5 + 4;
    *puVar3 = *(undefined4 *)puVar5;
    puVar3 = puVar3 + 1;
    puVar5 = puVar4;
  } while (puVar4 != param_1 + 0x18);
  iVar7 = 0;
  iVar8 = 0;
  do {
    iVar9 = 0;
    pbVar2 = param_1 + iVar7;
    uVar6 = 0x18;
    do {
      bVar10 = uVar6 != 0;
      iVar9 = iVar9 + ((uint)*pbVar2 << (uVar6 & 0xff));
      pbVar2 = pbVar2 + 1;
      uVar6 = uVar6 - 8;
    } while (bVar10);
    fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(*(int *)(this + 0x18) + iVar7) = fVar11 * 1.5258789e-05;
    local_44 = 1;
    uStack_40 = 0x82;
    local_3c = "src/extendedview/setuptouchcalibration.cpp";
    local_38 = "void TcCalibrationCalc::SetOldCal(unsigned char*)";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Calibration OldCalBuf[");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"] ");
    QDebug::operator<<(pQVar1,iVar9);
    iVar8 = iVar8 + 1;
    QDebug::~QDebug(aQStack_48);
    iVar7 = iVar7 + 4;
  } while (iVar8 != 6);
  local_44 = 1;
  uStack_40 = 0x84;
  local_3c = "src/extendedview/setuptouchcalibration.cpp";
  local_38 = "void TcCalibrationCalc::SetOldCal(unsigned char*)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CalibrateTouchScreenActivity  OldCal[0]-OldCal[6] ")
  ;
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,**(float **)(this + 0x18));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(float *)(*(int *)(this + 0x18) + 4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(float *)(*(int *)(this + 0x18) + 8));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(float *)(*(int *)(this + 0x18) + 0xc));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(float *)(*(int *)(this + 0x18) + 0x10));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ");
  QDebug::operator<<(pQVar1,*(float *)(*(int *)(this + 0x18) + 0x14));
  QDebug::~QDebug(aQStack_48);
  return;
}
