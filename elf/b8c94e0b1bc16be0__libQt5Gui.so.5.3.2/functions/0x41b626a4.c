// 功能：QColor：设置 Green。
// 名称：setGreen
// 地址：0x41b626a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setGreen(int) */

void __thiscall QColor::setGreen(QColor *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (0xff < (uint)param_1) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'N';
    local_2c[5] = '\x04';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_20 = "void QColor::setGreen(int)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"\"QColor::setGreen\": invalid value %d",param_1);
    if (param_1 < 0xff) {
      param_1 = 0;
    }
    else {
      param_1 = 0xff;
    }
  }
  if (*(int *)this == 1) {
    *(short *)(this + 8) = (short)param_1 + (short)(param_1 << 8);
  }
  else {
    iVar1 = red();
    iVar2 = blue();
    iVar3 = alpha(this);
    setRgb(this,iVar1,param_1,iVar2,iVar3);
  }
  return;
}
