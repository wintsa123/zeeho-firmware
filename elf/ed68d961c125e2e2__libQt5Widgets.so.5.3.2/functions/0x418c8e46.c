// 功能：实现 nextCheckState：检查条件或比较数据并返回判断结果；调用 QCheckBox::nextCheckState、checkState、__aeabi_idivmod、QAbstractButton::setChecked、FUN_418bee28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nextCheckState
// 地址：0x418c8e46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::nextCheckState() */

void __thiscall QCheckBox::nextCheckState(QCheckBox *this)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  byte bVar3;

  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0x134) << 0x1f) < 0) {
    iVar2 = checkState(this);
    __aeabi_idivmod(iVar2 + 1,3);
    iVar2 = *(int *)(this + 4);
    if (extraout_r1 == 1) {
      bVar3 = *(byte *)(iVar2 + 0x134) & 0xfc | 3;
    }
    else {
      bVar3 = *(byte *)(iVar2 + 0x134) & 0xfd;
    }
    *(byte *)(iVar2 + 0x134) = bVar3;
    *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) | 0x20;
    QAbstractButton::setChecked((QAbstractButton *)this,extraout_r1 != 0);
    *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) & 0xdf;
    FUN_418bee28(iVar2);
    if ((*(byte *)(iVar2 + 0x134) & 0x1f) >> 3 == extraout_r1) {
      return;
    }
    *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xe7 | (byte)((extraout_r1 & 3) << 3);
    uVar1 = extraout_r1;
  }
  else {
    QAbstractButton::nextCheckState((QAbstractButton *)this);
    iVar2 = *(int *)(this + 4);
    *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xfd;
    uVar1 = checkState(this);
    if ((*(byte *)(iVar2 + 0x134) & 0x1f) >> 3 == uVar1) {
      return;
    }
    *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xe7 | (byte)((uVar1 & 3) << 3);
  }
  stateChanged(this,uVar1);
  return;
}
