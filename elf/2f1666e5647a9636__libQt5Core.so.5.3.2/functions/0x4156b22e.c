// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：status
// 地址：0x4156b22e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::status() const */

undefined4 __thiscall QSettings::status(QSettings *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
