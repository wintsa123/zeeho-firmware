// 功能：实现 modifiers：处理相关业务逻辑；调用 QKeyEvent::modifiers，根据条件分支处理，返回处理结果。
// 名称：modifiers
// 地址：0x41ae8b30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEvent::modifiers() const */

uint __thiscall QKeyEvent::modifiers(QKeyEvent *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x18);
  uVar1 = *(uint *)(this + 0xc);
  if (iVar2 == 0x1000020) {
    return uVar1 ^ 0x2000000;
  }
  if (iVar2 == 0x1000021) {
    return uVar1 ^ 0x4000000;
  }
  if (iVar2 == 0x1000023) {
    return uVar1 ^ 0x8000000;
  }
  if (iVar2 == 0x1000022) {
    return uVar1 ^ 0x10000000;
  }
  if (iVar2 == 0x1001103) {
    uVar1 = uVar1 ^ 0x40000000;
  }
  return uVar1;
}
