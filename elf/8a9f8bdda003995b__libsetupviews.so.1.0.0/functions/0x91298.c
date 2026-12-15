// 功能：SetupBongiovi::releaseProfile：取消 Profile 区遮罩高亮（恢复黑色），并显示默认模式选项提示文本。
// 名称：releaseProfile
// 地址：0x91298
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::releaseProfile() */

void __thiscall SetupBongiovi::releaseProfile(SetupBongiovi *this)

{
  QColor *pQVar1;
  QString aQStack_28 [16];

  pQVar1 = *(QColor **)(*(int *)(this + 0x20) + 0x98);
  QColor::setRgb((int)aQStack_28,0,0,0);
  SpMaskBackground::setPainterColor(pQVar1);
  QMetaObject::tr((char *)aQStack_28,(char *)&staticMetaObject,0xb17b4);
  showOption(this,aQStack_28);
  QString::~QString(aQStack_28);
  return;
}
