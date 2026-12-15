// 功能：TrMenu：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1807cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TrMenu::metaObject() const */

undefined1 * __thiscall TrMenu::metaObject(TrMenu *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
