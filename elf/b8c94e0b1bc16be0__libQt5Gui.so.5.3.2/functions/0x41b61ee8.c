// 功能：实现 fromCmyk：处理相关业务逻辑；调用 QColor::fromCmyk、invalidate、QColor、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：fromCmyk
// 地址：0x41b61ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromCmyk(int, int, int, int, int) */

QColor * __thiscall
QColor::fromCmyk(QColor *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;

  if (((((uint)param_1 < 0x100) && ((uint)param_2 < 0x100)) && ((uint)param_3 < 0x100)) &&
     (((uint)param_4 < 0x100 && ((uint)param_5 < 0x100)))) {
    invalidate((QColor *)&local_34);
    local_34 = 3;
    local_30 = CONCAT22((short)param_1 + (short)(param_1 << 8),
                        (short)param_5 + (short)(param_5 << 8));
    local_2c = (char *)CONCAT22((short)param_3 + (short)(param_3 << 8),
                                (short)param_2 + (short)(param_2 << 8));
    local_28 = (char *)CONCAT22(local_28._2_2_,(short)param_4 + (short)(param_4 << 8));
    QColor(this,(QColor *)&local_34);
  }
  else {
    local_34 = 1;
    local_30 = 0x88d;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_28 = "static QColor QColor::fromCmyk(int, int, int, int, int)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QColor::fromCmyk: CMYK parameters out of range");
    invalidate(this);
  }
  return this;
}
