// 功能：实现 fromHsl：处理相关业务逻辑；调用 QColor::fromHsl、invalidate、QColor、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：fromHsl
// 地址：0x41b61cdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromHsl(int, int, int, int) */

QColor * __thiscall QColor::fromHsl(QColor *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;

  if ((((param_1 + 1U < 0x169) && ((uint)param_2 < 0x100)) && ((uint)param_3 < 0x100)) &&
     ((uint)param_4 < 0x100)) {
    invalidate((QColor *)&local_34);
    local_34 = 4;
    bVar2 = param_1 == -1;
    if (!bVar2) {
      param_1 = param_1 * 5;
    }
    if (!bVar2) {
      param_1 = param_1 * 5;
    }
    if (bVar2) {
      uVar1 = 0xffff;
    }
    else {
      uVar1 = (undefined2)(param_1 << 2);
    }
    local_2c = (char *)CONCAT22((short)param_3 + (short)(param_3 << 8),
                                (short)param_2 + (short)(param_2 << 8));
    local_30 = CONCAT22(uVar1,(short)param_4 + (short)(param_4 << 8));
    local_28 = (char *)((uint)local_28._2_2_ << 0x10);
    QColor(this,(QColor *)&local_34);
  }
  else {
    local_34 = 1;
    local_30 = 0x7da;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_28 = "static QColor QColor::fromHsl(int, int, int, int)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QColor::fromHsv: HSV parameters out of range");
    invalidate(this);
  }
  return this;
}
