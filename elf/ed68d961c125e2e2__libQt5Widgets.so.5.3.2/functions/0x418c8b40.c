// 功能：QCheckBox：设置 CheckState。
// 名称：setCheckState
// 地址：0x418c8b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::setCheckState(Qt::CheckState) */

void __thiscall QCheckBox::setCheckState(QCheckBox *this,uint param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (param_2 == 1) {
    bVar1 = *(byte *)(iVar2 + 0x134) & 0xfc | 3;
  }
  else {
    bVar1 = *(byte *)(iVar2 + 0x134) & 0xfd;
  }
  *(byte *)(iVar2 + 0x134) = bVar1;
  *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) | 0x20;
  QAbstractButton::setChecked((QAbstractButton *)this,param_2 != 0);
  *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) & 0xdf;
  FUN_418bee28(iVar2);
  if ((*(byte *)(iVar2 + 0x134) & 0x1f) >> 3 == param_2) {
    return;
  }
  *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xe7 | (byte)((param_2 & 3) << 3);
  stateChanged(this,param_2);
  return;
}
