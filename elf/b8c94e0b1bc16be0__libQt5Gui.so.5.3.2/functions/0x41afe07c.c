// 功能：QMovie：设置 ScaledSize。
// 名称：setScaledSize
// 地址：0x41afe07c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setScaledSize(QSize const&) */

void __thiscall QMovie::setScaledSize(QMovie *this,QSize *param_1)

{
  QImageReader::setScaledSize(*(QImageReader **)(*(int *)(this + 4) + 0x40),param_1);
  return;
}
