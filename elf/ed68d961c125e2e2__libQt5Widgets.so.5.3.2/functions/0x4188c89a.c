// 功能：QSwipeGesture：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188c89a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QSwipeGesture::qt_metacall(QSwipeGesture *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QGesture::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (iVar1 == 2) {
        setSwipeAngle(this,*(float *)*param_4);
      }
      else if (iVar1 == 3) {
        *(float *)(*(int *)(this + 4) + 0x84) = *(float *)*param_4;
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4188c8b4_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar2 = horizontalDirection(this);
    goto LAB_4188c8c2;
  case 1:
    uVar2 = verticalDirection(this);
LAB_4188c8c2:
    *param_4 = uVar2;
    break;
  case 2:
    uVar2 = swipeAngle(this);
    *param_4 = uVar2;
    break;
  case 3:
    *param_4 = *(undefined4 *)(*(int *)(this + 4) + 0x84);
  }
switchD_4188c8b4_default:
  return iVar1 + -4;
}
