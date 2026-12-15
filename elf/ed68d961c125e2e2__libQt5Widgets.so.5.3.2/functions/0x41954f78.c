// 功能：QGraphicsItem：设置 AcceptTouchEvents。
// 名称：setAcceptTouchEvents
// 地址：0x41954f78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setAcceptTouchEvents(bool) */

void __thiscall QGraphicsItem::setAcceptTouchEvents(QGraphicsItem *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar2 + 0xab) << 0x1d) >> 0x1f) != (uint)param_1) {
    uVar3 = *(byte *)(iVar2 + 0xab) & 0xfffffffb | (uint)param_1 << 2;
    *(char *)(iVar2 + 0xab) = (char)uVar3;
    if (((int)(uVar3 << 0x1d) < 0) && (*(int *)(iVar2 + 0x3c) != 0)) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x3c) + 4);
      bVar1 = *(byte *)(iVar2 + 0x6a);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        *(byte *)(iVar2 + 0x6a) = bVar1 & 0xfe;
        FUN_41967bac();
        return;
      }
    }
  }
  return;
}
