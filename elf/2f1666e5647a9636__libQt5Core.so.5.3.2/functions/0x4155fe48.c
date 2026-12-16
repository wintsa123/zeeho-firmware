// 功能：返回表达式 *(undefined1 *)(*(int *)this + 4) 的值。
// 名称：autoRemove
// 地址：0x4155fe48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::autoRemove() const */

undefined1 __thiscall QTemporaryDir::autoRemove(QTemporaryDir *this)

{
  return *(undefined1 *)(*(int *)this + 4);
}
