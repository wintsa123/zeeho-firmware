// 功能：读取 QVariantAnimation 的时长。
// 名称：duration
// 地址：0x414d57e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::duration() const */

undefined4 __thiscall QVariantAnimation::duration(QVariantAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb4);
}
