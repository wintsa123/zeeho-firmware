// 功能：实现 expandingDirections：处理相关业务逻辑；调用 QBoxLayout::expandingDirections、FUN_418779a2，根据条件分支处理，返回处理结果。
// 名称：expandingDirections
// 地址：0x41877f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::expandingDirections() const */

undefined4 __thiscall QBoxLayout::expandingDirections(QBoxLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1e) < 0) {
    FUN_418779a2(iVar1);
  }
  return *(undefined4 *)(iVar1 + 0xac);
}
