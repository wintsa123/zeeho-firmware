// 功能：QTextFormat：设置 Property。
// 名称：setProperty
// 地址：0x41b241b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::setProperty(int, QVariant const&) */

void QTextFormat::setProperty(int param_1,QVariant *param_2)

{
  void *pvVar1;
  int in_r2;

  if (*(int *)param_1 == 0) {
    pvVar1 = operator_new(0x18);
    FUN_41b24c18();
    FUN_41b24eee(param_1,pvVar1);
  }
  if ((*(uint *)(in_r2 + 8) & 0x3fffffff) == 0) {
    clearProperty(param_1);
    return;
  }
  FUN_41b25e28(param_1);
  FUN_41b255d0(*(undefined4 *)param_1,param_2);
  return;
}
