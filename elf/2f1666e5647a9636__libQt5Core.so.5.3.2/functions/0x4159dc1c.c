// 功能：实现 propertyIndex：处理相关业务逻辑；调用 QMetaProperty::propertyIndex、QMetaObject::propertyOffset，根据条件分支处理，返回处理结果。
// 名称：propertyIndex
// 地址：0x4159dc1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::propertyIndex() const */

int __thiscall QMetaProperty::propertyIndex(QMetaProperty *this)

{
  int iVar1;
  int iVar2;

  if (*(QMetaObject **)this == (QMetaObject *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar2 = *(int *)(this + 8);
    iVar1 = QMetaObject::propertyOffset(*(QMetaObject **)this);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}
