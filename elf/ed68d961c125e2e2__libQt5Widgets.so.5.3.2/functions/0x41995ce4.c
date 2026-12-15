// 功能：QScrollArea：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41995ce4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QScrollArea::qt_metacall(QScrollArea *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QAbstractScrollArea::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 1) {
      param_4 = (undefined4 *)*param_4;
      if (iVar2 == 0) {
        uVar1 = widgetResizable(this);
        *(undefined1 *)param_4 = uVar1;
      }
      else if (iVar2 == 1) {
        uVar3 = alignment(this);
        *param_4 = uVar3;
      }
    }
    else if (param_2 == 2) {
      if (iVar2 == 0) {
        setWidgetResizable(this,*(bool *)*param_4);
      }
      else if (iVar2 == 1) {
        setAlignment(this,*(undefined4 *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -2;
  }
  return iVar2;
}
