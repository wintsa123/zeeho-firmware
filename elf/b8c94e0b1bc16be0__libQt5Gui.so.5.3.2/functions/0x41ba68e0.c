// 功能：实现 frameEndIndex：处理相关业务逻辑；调用 QPaintBuffer::frameEndIndex，根据条件分支处理，返回处理结果。
// 名称：frameEndIndex
// 地址：0x41ba68e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::frameEndIndex(int) const */

undefined4 __thiscall QPaintBuffer::frameEndIndex(QPaintBuffer *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 0xc) + 0x14);
  if (param_1 == *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x10) + 4);
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + (*(int *)(iVar2 + 8) + param_1) * 4 + 0x10);
  }
  return uVar1;
}
