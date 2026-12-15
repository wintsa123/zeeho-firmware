// 功能：QMetaProperty：检查是否具有 StdCppSet。
// 名称：hasStdCppSet
// 地址：0x4159dc7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::hasStdCppSet() const */

uint __thiscall QMetaProperty::hasStdCppSet(QMetaProperty *this)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(int *)this != 0) {
    iVar2 = *(int *)(*(int *)this + 8);
    uVar1 = (*(uint *)(iVar2 + (*(int *)(this + 8) * 3 + *(int *)(iVar2 + 0x1c) + 2) * 4) & 0x1ff)
            >> 8;
  }
  return uVar1;
}
