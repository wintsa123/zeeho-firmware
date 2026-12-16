// 功能：实现 gradient：处理相关业务逻辑；调用 QBrush::gradient，根据条件分支处理，返回处理结果。
// 名称：gradient
// 地址：0x41b5e4c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::gradient() const */

int __thiscall QBrush::gradient(QBrush *this)

{
  int iVar1;

  if (*(int *)(*(int *)this + 4) - 0xfU < 3) {
    iVar1 = *(int *)this + 0x44;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
