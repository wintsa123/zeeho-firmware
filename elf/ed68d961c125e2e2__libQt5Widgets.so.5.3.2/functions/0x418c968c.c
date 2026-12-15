// 功能：QComboBox：设置 DuplicatesEnabled。
// 名称：setDuplicatesEnabled
// 地址：0x418c968c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setDuplicatesEnabled(bool) */

void __thiscall QComboBox::setDuplicatesEnabled(QComboBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x120) =
       *(byte *)(*(int *)(this + 4) + 0x120) & 0xfb | param_1 << 2;
  return;
}
