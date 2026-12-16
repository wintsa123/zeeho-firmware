// 功能：实现 expandingDirections：处理相关业务逻辑；调用 QFormLayout::expandingDirections、FUN_41878da6，根据条件分支处理，返回处理结果。
// 名称：expandingDirections
// 地址：0x418791e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::expandingDirections() const */

uint __thiscall QFormLayout::expandingDirections(QFormLayout *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_41878da6(iVar2);
  uVar1 = (uint)(int)*(char *)(iVar2 + 0x72) >> 0x1f;
  if ((int)((uint)*(byte *)(iVar2 + 0x72) << 0x19) < 0) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}
