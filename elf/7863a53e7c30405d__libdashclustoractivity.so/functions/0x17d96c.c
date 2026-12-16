// 功能：StateInputMid：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x17d96c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::metaObject() const */

undefined1 * __thiscall StateInputMid::metaObject(StateInputMid *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
