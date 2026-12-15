// 功能：实现 metric：处理相关业务逻辑；调用 QPaintBuffer::metric、QPaintDevice::metric、QMessageLogger::warning、QMessageLogger::debug、qt_defaultDpiX，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，按多分支选择处理路径，返回处理结果。
// 名称：metric
// 地址：0x41ba7ff6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::metric(QPaintDevice::PaintDeviceMetric) const */

int __thiscall QPaintBuffer::metric(QPaintBuffer *this,int param_2)

{
  int iVar1;
  float fVar2;
  char acStack_34 [8];
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  switch(param_2) {
  case 1:
    fVar2 = *(float *)(*(int *)(this + 0xc) + 0x24);
    break;
  case 2:
    fVar2 = *(float *)(*(int *)(this + 0xc) + 0x28);
    break;
  default:
    acStack_34[0] = '\x01';
    acStack_34[1] = '\0';
    acStack_34[2] = '\0';
    acStack_34[3] = '\0';
    acStack_34[4] = 'Z';
    acStack_34[5] = '\0';
    acStack_34[6] = '\0';
    acStack_34[7] = '\0';
    pcStack_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintdevice.cpp";
    pcStack_28 = "virtual int QPaintDevice::metric(QPaintDevice::PaintDeviceMetric) const";
    pcStack_24 = "default";
    QMessageLogger::warning(acStack_34,"QPaintDevice::metrics: Device has no metric information");
    if (param_2 - 7U < 2) {
      iVar1 = 0x48;
    }
    else if (param_2 == 5) {
      iVar1 = 0x100;
    }
    else if (param_2 == 0xb) {
      iVar1 = 1;
    }
    else {
      acStack_34[0] = '\x01';
      acStack_34[1] = '\0';
      acStack_34[2] = '\0';
      acStack_34[3] = '\0';
      acStack_34[4] = 'e';
      acStack_34[5] = '\0';
      acStack_34[6] = '\0';
      acStack_34[7] = '\0';
      pcStack_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintdevice.cpp";
      pcStack_28 = "virtual int QPaintDevice::metric(QPaintDevice::PaintDeviceMetric) const";
      pcStack_24 = "default";
      QMessageLogger::debug(acStack_34,"Unrecognised metric %d!",param_2);
      iVar1 = 0;
    }
    return iVar1;
  case 7:
  case 9:
    iVar1 = qt_defaultDpiX();
    return iVar1;
  case 8:
  case 10:
    iVar1 = qt_defaultDpiY();
    return iVar1;
  }
  fVar2 = ceilf(fVar2);
  return (int)fVar2;
}
