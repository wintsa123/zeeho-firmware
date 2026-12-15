// 功能：QAbstractSlider：设置 InvertedControls。
// 名称：setInvertedControls
// 地址：0x418c0948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setInvertedControls(bool) */

void __thiscall QAbstractSlider::setInvertedControls(QAbstractSlider *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x120) =
       *(byte *)(*(int *)(this + 4) + 0x120) & 0xef | param_1 << 4;
  return;
}
