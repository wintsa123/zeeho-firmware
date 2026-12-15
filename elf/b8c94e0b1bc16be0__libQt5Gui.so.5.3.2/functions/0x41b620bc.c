// 功能：QColor：设置 Hsv。
// 名称：setHsv
// 地址：0x41b620bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setHsv(int, int, int, int) */

void __thiscall QColor::setHsv(QColor *this,int param_1,int param_2,int param_3,int param_4)

{
  short extraout_r1;
  short sVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((((param_1 < -1) || (0xff < (uint)param_2)) || (0xff < (uint)param_3)) ||
     (0xff < (uint)param_4)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x38;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_18 = "void QColor::setHsv(int, int, int, int)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QColor::setHsv: HSV parameters out of range");
    invalidate(this);
  }
  else {
    *(short *)(this + 4) = (short)param_4 + (short)(param_4 << 8);
    *(undefined4 *)this = 2;
    if (param_1 == -1) {
      sVar1 = -1;
    }
    else {
      __aeabi_idivmod(param_1,0x168);
      sVar1 = extraout_r1 * 100;
    }
    *(short *)(this + 6) = sVar1;
    *(short *)(this + 8) = (short)param_2 + (short)(param_2 << 8);
    *(short *)(this + 10) = (short)param_3 + (short)(param_3 << 8);
    *(undefined2 *)(this + 0xc) = 0;
  }
  return;
}
