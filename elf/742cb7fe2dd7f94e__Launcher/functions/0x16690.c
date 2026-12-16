// 功能：读取 QString 的尺寸。
// 名称：size
// 地址：0x16690
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QString::size() const */

undefined4 __thiscall QString::size(QString *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
