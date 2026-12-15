// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：scope
// 地址：0x4156b21c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::scope() const */

undefined4 __thiscall QSettings::scope(QSettings *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
