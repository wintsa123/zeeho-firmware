// 功能：返回表达式 **(undefined4 **)(this + 4) 的值。
// 名称：window
// 地址：0x41ba66d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformBackingStore::window() const */

undefined4 __thiscall QPlatformBackingStore::window(QPlatformBackingStore *this)

{
  return **(undefined4 **)(this + 4);
}
