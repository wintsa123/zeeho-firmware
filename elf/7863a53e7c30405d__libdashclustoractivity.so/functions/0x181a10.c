// 功能：BookDelegate：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x181a10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BookDelegate::metaObject() const */

undefined1 * __thiscall BookDelegate::metaObject(BookDelegate *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
