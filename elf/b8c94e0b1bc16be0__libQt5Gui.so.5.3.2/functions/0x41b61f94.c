// 功能：实现 fromCmykF：处理相关业务逻辑；调用 QColor::fromCmykF、QMessageLogger::warning、invalidate、FUN_41ad8038、QColor，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：fromCmykF
// 地址：0x41b61f94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromCmykF(float, float, float, float, float) */

QColor * __thiscall
QColor::fromCmykF(QColor *this,float param_1,float param_2,float param_3,float param_4,float param_5
                 )

{
  undefined2 uVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;

  if ((((((param_1 < 0.0) || (1.0 < param_1)) || (param_2 < 0.0)) ||
       ((1.0 < param_2 || (param_3 < 0.0)))) ||
      ((1.0 < param_3 || ((param_4 < 0.0 || (1.0 < param_4)))))) ||
     ((param_5 < 0.0 || (1.0 < param_5)))) {
    local_3c = 1;
    local_38 = 0x8ad;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_30 = "static QColor QColor::fromCmykF(qreal, qreal, qreal, qreal, qreal)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QColor::fromCmykF: CMYK parameters out of range");
    invalidate(this);
  }
  else {
    invalidate((QColor *)&local_3c);
    local_3c = 3;
    uVar1 = FUN_41ad8038(param_5 * 65535.0);
    local_38 = CONCAT22(local_38._2_2_,uVar1);
    uVar1 = FUN_41ad8038(param_1 * 65535.0);
    local_38 = CONCAT22(uVar1,(undefined2)local_38);
    uVar1 = FUN_41ad8038(param_2 * 65535.0);
    local_34 = (char *)CONCAT22(local_34._2_2_,uVar1);
    uVar1 = FUN_41ad8038(param_3 * 65535.0);
    local_34 = (char *)CONCAT22(uVar1,(undefined2)local_34);
    uVar1 = FUN_41ad8038(param_4 * 65535.0);
    local_30 = (char *)CONCAT22(local_30._2_2_,uVar1);
    QColor(this,(QColor *)&local_3c);
  }
  return this;
}
