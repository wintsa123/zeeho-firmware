// 功能：SetupBongiovi::pressProfile：将 Profile 选项遮罩背景的画笔颜色设为 (100,100,100) 以表示按下。
// 名称：pressProfile
// 地址：0x8f7f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::pressProfile() */

void __thiscall SetupBongiovi::pressProfile(SetupBongiovi *this)

{
  QColor *pQVar1;
  undefined1 auStack_20 [20];

  pQVar1 = *(QColor **)(*(int *)(this + 0x20) + 0x98);
  QColor::setRgb((int)auStack_20,100,100,100);
  SpMaskBackground::setPainterColor(pQVar1);
  return;
}
