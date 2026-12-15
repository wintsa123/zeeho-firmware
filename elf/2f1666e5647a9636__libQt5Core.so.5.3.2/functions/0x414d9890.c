// 功能：读取 QPauseAnimation 的时长。
// 名称：duration
// 地址：0x414d9890
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPauseAnimation::duration() const */

undefined4 __thiscall QPauseAnimation::duration(QPauseAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
