// 功能：实现 propertyMetaType：处理相关业务逻辑；调用 QDBusMetaObject::propertyMetaType，根据条件分支处理，返回处理结果。
// 名称：propertyMetaType
// 地址：0x34a9a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaObject::propertyMetaType(int) const */

undefined4 __thiscall QDBusMetaObject::propertyMetaType(QDBusMetaObject *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) || (iVar1 = *(int *)(this + 8), *(int *)(iVar1 + 0x18) <= param_1)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x38) + param_1 * 2 + 1) * 4);
}
