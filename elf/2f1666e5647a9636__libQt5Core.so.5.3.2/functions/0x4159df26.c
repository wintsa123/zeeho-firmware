// 功能：QMetaProperty：判断是否为 Final。
// 名称：isFinal
// 地址：0x4159df26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isFinal() const */

uint __thiscall QMetaProperty::isFinal(QMetaProperty *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4) & 0xfff) >> 0xb;
  }
  return uVar1;
}
