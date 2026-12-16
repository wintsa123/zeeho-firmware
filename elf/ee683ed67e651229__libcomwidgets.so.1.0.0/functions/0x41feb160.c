// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：totalNumber
// 地址：0x41feb160
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::totalNumber() const */

undefined4 __thiscall SpSetupSliderContainer::totalNumber(SpSetupSliderContainer *this)

{
  return *(undefined4 *)(this + 0x24);
}
