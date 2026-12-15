// 功能：QGridLayoutEngine：检查是否具有 DynamicConstraint。
// 名称：hasDynamicConstraint
// 地址：0x41bb2ea8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::hasDynamicConstraint() const */

byte __thiscall QGridLayoutEngine::hasDynamicConstraint(QGridLayoutEngine *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = ensureDynamicConstraint(this);
  bVar1 = 0;
  if ((iVar2 != 0) && (bVar1 = (byte)this[0x58] & 7, ((byte)this[0x58] & 7) != 0)) {
    bVar1 = 1;
  }
  return bVar1;
}
