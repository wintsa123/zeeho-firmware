// 功能：QMetaProperty：判断是否为 EnumType。
// 名称：isEnumType
// 地址：0x4159dc34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isEnumType() const */

undefined4 __thiscall QMetaProperty::isEnumType(QMetaProperty *this)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (((*(int *)this != 0) &&
      (iVar2 = *(int *)(*(int *)this + 8), uVar1 = 0,
      (*(uint *)(iVar2 + (*(int *)(this + 8) * 3 + *(int *)(iVar2 + 0x1c) + 2) * 4) & 8) != 0)) &&
     (iVar2 = QMetaEnum::name((QMetaEnum *)(this + 0xc)), uVar1 = 0, iVar2 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
