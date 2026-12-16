// 功能：QColor：设置 CmykF。
// 名称：setCmykF
// 地址：0x41b602ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setCmykF(float, float, float, float, float) */

void __thiscall
QColor::setCmykF(QColor *this,float param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined2 uVar1;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((((((param_1 < 0.0) || (1.0 < param_1)) || (param_2 < 0.0)) ||
       ((1.0 < param_2 || (param_3 < 0.0)))) ||
      ((1.0 < param_3 || ((param_4 < 0.0 || (1.0 < param_4)))))) ||
     ((param_5 < 0.0 || (1.0 < param_5)))) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = 'q';
    local_34[5] = '\b';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_28 = "void QColor::setCmykF(qreal, qreal, qreal, qreal, qreal)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QColor::setCmykF: CMYK parameters out of range");
  }
  else {
    *(undefined4 *)this = 3;
    uVar1 = FUN_41ad8038(param_5 * 65535.0);
    *(undefined2 *)(this + 4) = uVar1;
    uVar1 = FUN_41ad8038(param_1 * 65535.0);
    *(undefined2 *)(this + 6) = uVar1;
    uVar1 = FUN_41ad8038(param_2 * 65535.0);
    *(undefined2 *)(this + 8) = uVar1;
    uVar1 = FUN_41ad8038(param_3 * 65535.0);
    *(undefined2 *)(this + 10) = uVar1;
    uVar1 = FUN_41ad8038(param_4 * 65535.0);
    *(undefined2 *)(this + 0xc) = uVar1;
  }
  return;
}
