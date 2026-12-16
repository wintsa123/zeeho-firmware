// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：speed
// 地址：0x41afe046
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::speed() const */

undefined4 __thiscall QMovie::speed(QMovie *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
