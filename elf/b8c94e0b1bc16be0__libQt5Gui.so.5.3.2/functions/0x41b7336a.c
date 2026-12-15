// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::QImage、QImage::isNull、QImage::width、QImage::height、FUN_41b7326e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR__QImage_41bf1754，根据条件分支处理。
// 名称：FUN_41b7336a
// 地址：0x41b7336a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41b7336a(QPaintDevice *param_1,QImage *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  QImage aQStack_4c [12];
  char *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QImage::QImage(aQStack_4c);
  iVar2 = QImage::isNull(param_2);
  if (((iVar2 == 0) && (0 < param_3)) && (0 < param_4)) {
    uVar3 = QImage::width(param_2);
    uVar4 = QImage::height(param_2);
    iVar2 = FUN_41b7326e(param_2,uVar3,uVar4,param_3,param_4,1);
    if (iVar2 == 0) {
      QPaintDevice::QPaintDevice(param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(char **)(param_1 + 0xc) = local_40;
      local_40 = (char *)0x0;
      goto LAB_41b733d8;
    }
    uVar3 = QImage::format(param_2);
    QImage::QImage((QImage *)&local_3c,param_3,param_4,uVar3);
    pcVar1 = local_30;
    local_30 = local_40;
    local_40 = pcVar1;
    QImage::~QImage((QImage *)&local_3c);
    iVar5 = QImage::isNull(aQStack_4c);
    if (iVar5 != 0) {
      local_3c = 1;
      uStack_38 = 0x3f7;
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qimagescale.cpp";
      local_30 = "QImage qSmoothScaleImage(const QImage&, int, int)";
      local_2c = "default";
      QMessageLogger::warning((char *)&local_3c,"QImage: out of memory, returning null");
      FUN_41b7323e(iVar2);
      QImage::QImage((QImage *)param_1);
      goto LAB_41b733d8;
    }
    iVar5 = QImage::format(param_2);
    if ((iVar5 == 6) || (iVar5 = QImage::format(param_2), iVar5 == 0x12)) {
      pcVar6 = DAT_41bfa2a0;
    }
    else {
      pcVar6 = DAT_41bfa29c;
    }
    uVar3 = QImage::scanLine(aQStack_4c,0);
    iVar5 = QImage::bytesPerLine();
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    (*pcVar6)(iVar2,uVar3,0,0,0,0,param_3,param_4,param_3,iVar5 >> 2);
    FUN_41b7323e(iVar2);
  }
  QPaintDevice::QPaintDevice(param_1);
  *(undefined ***)param_1 = &PTR__QImage_41bf1754;
  *(char **)(param_1 + 0xc) = local_40;
  local_40 = (char *)0x0;
LAB_41b733d8:
  QImage::~QImage(aQStack_4c);
  return param_1;
}
