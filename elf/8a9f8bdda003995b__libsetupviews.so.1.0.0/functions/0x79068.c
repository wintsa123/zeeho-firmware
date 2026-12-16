// 功能：SetupEqView::subRightSliderSaveDataSlot：记录当前子滑块为右侧（this+0x58=2）并调用 saveSubData 保存子设置数据。
// 名称：subRightSliderSaveDataSlot
// 地址：0x79068
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::subRightSliderSaveDataSlot() */

void __thiscall SetupEqView::subRightSliderSaveDataSlot(SetupEqView *this)

{
  *(undefined4 *)(this + 0x58) = 2;
  saveSubData();
  return;
}
