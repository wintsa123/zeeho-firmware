// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xac) 的值。
// 名称：error
// 地址：0x41555bb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::error() const */

undefined4 __thiscall QFileDevice::error(QFileDevice *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xac);
}
