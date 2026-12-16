// 功能：QColor：设置 RedF。
// 名称：setRedF
// 地址：0x41b622dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setRedF(float) */

void __thiscall QColor::setRedF(QColor *this,float param_1)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x79;
    local_2c[5] = '\x04';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_20 = "void QColor::setRedF(qreal)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"\"QColor::setRedF\": invalid value %g",SUB84((double)param_1,0),
               (int)((ulonglong)(double)param_1 >> 0x20));
    if (1.0 <= param_1) {
      param_1 = 1.0;
    }
    else if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
  }
  if (*(int *)this == 1) {
    uVar1 = FUN_41ad8038(param_1 * 65535.0);
    *(undefined2 *)(this + 6) = uVar1;
  }
  else {
    fVar2 = (float)greenF();
    fVar3 = (float)blueF();
    fVar4 = (float)alphaF(this);
    setRgbF(this,param_1,fVar2,fVar3,fVar4);
  }
  return;
}
