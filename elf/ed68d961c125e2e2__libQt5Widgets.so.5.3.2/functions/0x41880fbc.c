// 功能：QWidgetPrivate：判断是否为 AboutToShow。
// 名称：isAboutToShow
// 地址：0x41880fbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::isAboutToShow() const */

byte __thiscall QWidgetPrivate::isAboutToShow(QWidgetPrivate *this)

{
  QWidgetPrivate QVar1;
  int iVar2;
  int iVar3;

  while( true ) {
    QVar1 = this[0xa1];
    if (((byte)QVar1 & 4) != 0) {
      return 1;
    }
    iVar3 = *(int *)(this + 4);
    iVar2 = FUN_4188ab80(iVar3);
    if (iVar2 != 0) break;
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 8);
    if (iVar2 == 0) {
      return 0;
    }
    this = *(QWidgetPrivate **)(iVar2 + 4);
  }
  return (byte)QVar1 & 4;
}
