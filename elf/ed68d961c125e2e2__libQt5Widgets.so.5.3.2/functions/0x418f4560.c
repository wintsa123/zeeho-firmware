// 功能：QSplitter：设置 OpaqueResize。
// 名称：setOpaqueResize
// 地址：0x418f4560
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setOpaqueResize(bool) */

void __thiscall QSplitter::setOpaqueResize(QSplitter *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(bool *)(iVar1 + 0x134) = param_1;
  *(undefined1 *)(iVar1 + 0x13d) = 1;
  return;
}
