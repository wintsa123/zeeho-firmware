// 功能：QAbstractButton：设置 AutoRepeat。
// 名称：setAutoRepeat
// 地址：0x418befcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setAutoRepeat(bool) */

void __thiscall QAbstractButton::setAutoRepeat(QAbstractButton *this,bool param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  bVar2 = *(byte *)(iVar3 + 0x110);
  if (-((int)((uint)bVar2 << 0x1d) >> 0x1f) == (uint)param_1) {
    return;
  }
  uVar1 = (uint)param_1 << 2;
  *(byte *)(iVar3 + 0x110) = bVar2 & 0xfb | (byte)uVar1;
  if ((bVar2 & 0x10 | uVar1) == 0x14) {
    QBasicTimer::start(iVar3 + 0x118,*(QObject **)(iVar3 + 0x120));
    return;
  }
  QBasicTimer::stop();
  return;
}
