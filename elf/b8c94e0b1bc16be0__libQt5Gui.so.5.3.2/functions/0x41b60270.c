// 功能：QColor：设置 Cmyk。
// 名称：setCmyk
// 地址：0x41b60270
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setCmyk(int, int, int, int, int) */

void __thiscall
QColor::setCmyk(QColor *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (((((uint)param_1 < 0x100) && ((uint)param_2 < 0x100)) && ((uint)param_3 < 0x100)) &&
     (((uint)param_4 < 0x100 && ((uint)param_5 < 0x100)))) {
    *(short *)(this + 4) = (short)param_5 + (short)(param_5 << 8);
    *(undefined4 *)this = 3;
    *(short *)(this + 6) = (short)param_1 + (short)(param_1 << 8);
    *(short *)(this + 8) = (short)param_2 + (short)(param_2 << 8);
    *(short *)(this + 10) = (short)param_3 + (short)(param_3 << 8);
    *(short *)(this + 0xc) = (short)param_4 + (short)(param_4 << 8);
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'T';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_18 = "void QColor::setCmyk(int, int, int, int, int)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QColor::setCmyk: CMYK parameters out of range");
  }
  return;
}
