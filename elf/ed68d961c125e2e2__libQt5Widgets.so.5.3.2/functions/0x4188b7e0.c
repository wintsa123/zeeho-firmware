// 功能：QWidgetAction：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188b7e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QWidgetAction::qt_metacall(QWidgetAction *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QAction::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        local_1c = *(int *)param_4[1];
        FUN_4188adcc(*(int *)(this + 4) + 0x9c,&local_1c);
      }
    }
    else {
      if (param_2 != 0xc) {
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
