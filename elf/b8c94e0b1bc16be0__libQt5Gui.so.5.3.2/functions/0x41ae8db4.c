// 功能：实现 value：处理相关业务逻辑；调用 QInputMethodQueryEvent::value、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：value
// 地址：0x41ae8db4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodQueryEvent::value(Qt::InputMethodQuery) const */

QVariant * QInputMethodQueryEvent::value(QVariant *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 4) <= iVar2) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    iVar3 = iVar2 * 0x18 + *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + iVar3) == param_3) break;
    iVar2 = iVar2 + 1;
  }
  ::QVariant::QVariant(param_1,(QVariant *)(iVar1 + iVar3 + 8));
  return param_1;
}
