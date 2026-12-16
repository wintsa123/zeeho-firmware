// 功能：QTapAndHoldGesture：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188c99e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTapAndHoldGesture::qt_metacall
          (QTapAndHoldGesture *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;

  iVar1 = QGesture::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 1) {
      if (iVar1 == 0) {
        puVar2 = (undefined8 *)*param_4;
        uVar3 = position(this);
        *puVar2 = uVar3;
      }
    }
    else if (param_2 == 2) {
      if (iVar1 == 0) {
        setPosition(this,(QPointF *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
