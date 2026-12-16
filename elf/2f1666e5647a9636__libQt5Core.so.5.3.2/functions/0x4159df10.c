// 功能：QMetaProperty：判断是否为 Constant。
// 名称：isConstant
// 地址：0x4159df10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isConstant() const */

uint __thiscall QMetaProperty::isConstant(QMetaProperty *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4) & 0x7ff) >> 10;
  }
  return uVar1;
}
