// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：format
// 地址：0x4156b216
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::format() const */

undefined4 __thiscall QSettings::format(QSettings *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
