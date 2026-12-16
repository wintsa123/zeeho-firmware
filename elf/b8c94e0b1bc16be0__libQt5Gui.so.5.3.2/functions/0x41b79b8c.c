// 功能：析构 QPaintDevice 对象。
// 名称：~QPaintDevice
// 地址：0x41b79b8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintDevice::~QPaintDevice() */

QPaintDevice * __thiscall QPaintDevice::~QPaintDevice(QPaintDevice *this)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  *(undefined **)this = &DAT_41bf2798;
  if (*(short *)(this + 4) != 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '7';
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintdevice.cpp"
    ;
    local_10 = "virtual QPaintDevice::~QPaintDevice()";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QPaintDevice: Cannot destroy paint device that is being painted");
  }
  return this;
}
