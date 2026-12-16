// 功能：PasswordULAE4：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x17da84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::metaObject() const */

undefined1 * __thiscall PasswordULAE4::metaObject(PasswordULAE4 *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
