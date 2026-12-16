// 功能：实现 metric：处理相关业务逻辑；调用 QRasterPlatformPixmap::metric、VectorSignedToFloat、qt_defaultDpiX、qt_defaultDpiY、FUN_41af4d94，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41afef7c，按多分支选择处理路径。
// 名称：metric
// 地址：0x41afef36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::metric(QPaintDevice::PaintDeviceMetric) const */

int __thiscall QRasterPlatformPixmap::metric(QRasterPlatformPixmap *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  double dVar5;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = *(int *)(this + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  switch(param_2) {
  case 2:
    iVar1 = *(int *)(this + 8);
    break;
  case 3:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 4),(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = qt_defaultDpiX();
    goto LAB_41afef7c;
  case 4:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = qt_defaultDpiY();
LAB_41afef7c:
    dVar4 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = FUN_41af4d94(SUB84((dVar5 * 25.4) / dVar4,0));
    break;
  case 5:
    this = *(QRasterPlatformPixmap **)(iVar1 + 0x18);
  case 1:
    iVar1 = *(int *)(this + 4);
    break;
  case 6:
    iVar1 = *(int *)(this + 0xc);
    break;
  case 7:
  case 8:
  case 9:
    iVar1 = qt_defaultDpiX();
    break;
  case 10:
    iVar1 = qt_defaultDpiY();
    break;
  case 0xb:
    fVar3 = (float)QImage::devicePixelRatio((QImage *)(this + 0x34));
    iVar1 = (int)fVar3;
    break;
  default:
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\'';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap_raster.cpp";
    local_18 = "virtual int QRasterPlatformPixmap::metric(QPaintDevice::PaintDeviceMetric) const";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QRasterPlatformPixmap::metric(): Unhandled metric type %d",param_2);
    iVar1 = 0;
  }
  return iVar1;
}
