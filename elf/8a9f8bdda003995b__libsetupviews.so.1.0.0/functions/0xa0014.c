// 功能：SetupAudioEffect::exitSlot：发出 exitSig 信号并关闭音效设置界面。
// 名称：exitSlot
// 地址：0xa0014
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::exitSlot() */

void __thiscall SetupAudioEffect::exitSlot(SetupAudioEffect *this)

{
  exitSig(this);
  QObject::deleteLater();
  return;
}
