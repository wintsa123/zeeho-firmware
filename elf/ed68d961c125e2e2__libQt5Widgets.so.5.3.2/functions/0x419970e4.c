// 功能：QGraphicsAnchor：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419970e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsAnchor::qt_metacall
          (QGraphicsAnchor *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 1) {
      param_4 = (undefined4 *)*param_4;
      if (iVar1 == 0) {
        uVar2 = spacing(this);
        *param_4 = uVar2;
      }
      else if (iVar1 == 1) {
        uVar2 = sizePolicy(this);
        *param_4 = uVar2;
      }
    }
    else if (param_2 == 2) {
      if (iVar1 == 0) {
        setSpacing(*(float *)*param_4);
      }
      else if (iVar1 == 1) {
        setSizePolicy(this,*(float *)*param_4);
      }
    }
    else if (param_2 == 3) {
      if (iVar1 == 0) {
        unsetSpacing();
      }
    }
    else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
            ((param_2 != 7 && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
