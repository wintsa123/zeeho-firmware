// 功能：FirstFrameMonitor：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4212e51c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::metaObject() const */

undefined ** __thiscall FirstFrameMonitor::metaObject(FirstFrameMonitor *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
