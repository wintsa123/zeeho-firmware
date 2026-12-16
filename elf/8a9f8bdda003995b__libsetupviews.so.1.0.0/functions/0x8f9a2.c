// 功能：SetupTouchArea::reset：把调节按钮重置到触摸区域中心附近位置。
// 名称：reset
// 地址：0x8f9a2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::reset() */

void __thiscall SetupTouchArea::reset(SetupTouchArea *this)

{
  (*(code *)&LAB_00063a94)
            (this,*(int *)(this + 0x1c) + ((*(int *)(this + 0x24) - *(int *)(this + 0x1c)) + 1 >> 1)
                  + -1,
             *(int *)(this + 0x20) + ((*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1 >> 1) + -5
            );
  return;
}
