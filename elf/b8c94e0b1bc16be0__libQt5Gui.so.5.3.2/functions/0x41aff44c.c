// 功能：实现 metric：处理相关业务逻辑；调用 QBlittablePlatformPixmap::metric、VectorSignedToFloat、qt_defaultDpiX、qt_defaultDpiY、FUN_41af4d94，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41aff490，按多分支选择处理路径。
// 名称：metric
// 地址：0x41aff44c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::metric(QPaintDevice::PaintDeviceMetric) const */

int __thiscall QBlittablePlatformPixmap::metric(QBlittablePlatformPixmap *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  double dVar5;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  switch(param_2) {
  case 1:
    iVar2 = *(int *)(this + 4);
    break;
  case 2:
    iVar2 = *(int *)(this + 8);
    break;
  case 3:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(this + 4),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = qt_defaultDpiX();
    goto LAB_41aff490;
  case 4:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = qt_defaultDpiY();
LAB_41aff490:
    dVar4 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = FUN_41af4d94(SUB84((dVar5 * 25.4) / dVar4,0));
    break;
  default:
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x7c;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap_blitter.cpp"
    ;
    local_18 = "virtual int QBlittablePlatformPixmap::metric(QPaintDevice::PaintDeviceMetric) const"
    ;
    local_14 = "default";
    QMessageLogger::warning(local_24,"QRasterPlatformPixmap::metric(): Unhandled metric type %d");
    iVar2 = 0;
    break;
  case 6:
    iVar2 = 0x20;
    break;
  case 7:
  case 9:
    iVar2 = qt_defaultDpiX();
    break;
  case 8:
  case 10:
    iVar2 = qt_defaultDpiY();
    break;
  case 0xb:
    fVar3 = (float)(**(code **)(*(int *)this + 0x48))(this,param_2,param_2);
    iVar2 = (int)fVar3;
  }
  return iVar2;
}
