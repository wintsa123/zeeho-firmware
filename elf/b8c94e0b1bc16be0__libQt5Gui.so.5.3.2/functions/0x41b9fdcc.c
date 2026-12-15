// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QPixmap::toImage、operator_new、FUN_41b9ff94、QImage::format、QImage::height，操作全局量 LAB_41b9fe28，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9fdcc
// 地址：0x41b9fdcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41b9fdcc(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QImage aQStack_48 [16];
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  QPixmap::toImage();
  pvVar1 = operator_new(0x2c);
  FUN_41b9ff94();
  local_38 = 0;
  iStack_34 = 0;
  local_30 = -1;
  iStack_2c = -1;
  iVar2 = QImage::format(aQStack_48);
  iVar9 = 0;
  do {
    iVar3 = QImage::height(aQStack_48);
    if (iVar3 <= iVar9) {
      QImage::~QImage(aQStack_48);
      return pvVar1;
    }
    iVar4 = QImage::scanLine(aQStack_48,iVar9);
    iVar10 = -1;
    iVar5 = QImage::width(aQStack_48);
    uVar6 = 0;
    iVar3 = 0;
LAB_41b9fe28:
    if (iVar3 < iVar5) {
      iVar8 = iVar3;
      if (iVar3 < 0) {
        iVar8 = iVar3 + 7;
      }
      uVar7 = (uint)*(byte *)(iVar4 + (iVar8 >> 3));
      iVar8 = iVar3 + 8;
      if ((iVar3 < iVar5 + -7) && (uVar6 == uVar7)) {
        uVar6 = uVar7;
        iVar3 = iVar8;
      }
      else if (iVar2 == 2) {
        do {
          if ((uint)(uVar6 == 0) != (~uVar7 & 1)) {
            if (uVar6 == 0) {
              uVar6 = 0xff;
              iVar10 = iVar3;
            }
            else {
              local_30 = iVar3 + -1;
              local_38 = iVar10;
              iStack_34 = iVar9;
              iStack_2c = iVar9;
              FUN_41b9e340(&local_38,pvVar1,pvVar1);
              uVar6 = 0;
            }
          }
          iVar3 = iVar3 + 1;
          uVar7 = uVar7 >> 1;
          if (iVar3 == iVar8) break;
        } while (iVar5 != iVar3);
      }
      else {
        do {
          if ((uint)(uVar6 == 0) != -((int)(~uVar7 << 0x18) >> 0x1f)) {
            if (uVar6 == 0) {
              uVar6 = 0xff;
              iVar10 = iVar3;
            }
            else {
              local_30 = iVar3 + -1;
              local_38 = iVar10;
              iStack_34 = iVar9;
              iStack_2c = iVar9;
              FUN_41b9e340(&local_38,pvVar1,pvVar1);
              uVar6 = 0;
            }
          }
          iVar3 = iVar3 + 1;
          uVar7 = (uVar7 & 0x7f) << 1;
        } while ((iVar8 != iVar3) && (iVar5 != iVar3));
      }
      goto LAB_41b9fe28;
    }
    if (uVar6 != 0) {
      local_30 = iVar3 + -1;
      local_38 = iVar10;
      iStack_34 = iVar9;
      iStack_2c = iVar9;
      FUN_41b9e340(&local_38,pvVar1,pvVar1);
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
