// 功能：MusicThread：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x181528
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::metaObject() const */

undefined1 * __thiscall MusicThread::metaObject(MusicThread *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
