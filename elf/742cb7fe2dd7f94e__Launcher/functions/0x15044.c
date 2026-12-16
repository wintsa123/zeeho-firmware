// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：destroy
// 地址：0x15044
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::destroy() */

void __thiscall QtSharedPointer::ExternalRefCountData::destroy(ExternalRefCountData *this)

{
  (**(code **)(this + 8))(this);
  return;
}
