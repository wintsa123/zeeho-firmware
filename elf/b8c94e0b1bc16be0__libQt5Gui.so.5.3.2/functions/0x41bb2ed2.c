// 功能：QGridLayoutEngine：设置 ItemAt。
// 名称：setItemAt
// 地址：0x41bb2ed2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setItemAt(int, int, QGridLayoutItem*) */

void __thiscall
QGridLayoutEngine::setItemAt
          (QGridLayoutEngine *this,int param_1,int param_2,QGridLayoutItem *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x18);
  iVar1 = FUN_41bb53ac();
  *(QGridLayoutItem **)(iVar1 + (param_1 * ((iVar2 + 2U | 3) - 2) + param_2) * 4) = param_3;
  return;
}
