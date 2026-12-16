// 功能：SetupBongiovi::releaseOutput：取消 Output 区遮罩高亮（恢复黑色），并显示默认输出选项提示文本。
// 名称：releaseOutput
// 地址：0x91228
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::releaseOutput() */

void __thiscall SetupBongiovi::releaseOutput(SetupBongiovi *this)

{
  QColor *pQVar1;
  QString aQStack_28 [16];

  pQVar1 = *(QColor **)(*(int *)(this + 0x20) + 0x70);
  QColor::setRgb((int)aQStack_28,0,0,0);
  SpMaskBackground::setPainterColor(pQVar1);
  QMetaObject::tr((char *)aQStack_28,(char *)&staticMetaObject,0xb1773);
  showOption(this,aQStack_28);
  QString::~QString(aQStack_28);
  return;
}
