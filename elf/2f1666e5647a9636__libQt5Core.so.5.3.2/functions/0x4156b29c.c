// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：fallbacksEnabled
// 地址：0x4156b29c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::fallbacksEnabled() const */

undefined1 __thiscall QSettings::fallbacksEnabled(QSettings *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x60);
}
