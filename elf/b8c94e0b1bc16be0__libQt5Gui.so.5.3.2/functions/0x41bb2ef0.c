// 功能：QGridLayoutEngine：移除 Item。
// 名称：removeItem
// 地址：0x41bb2ef0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::removeItem(QGridLayoutItem*) */

void __thiscall QGridLayoutEngine::removeItem(QGridLayoutEngine *this,QGridLayoutItem *param_1)

{
  QGridLayoutItem *pQVar1;
  int iVar2;
  int iVar3;
  QGridLayoutEngine *pQVar4;
  QGridLayoutItem *local_14;

  pQVar4 = this;
  local_14 = param_1;
  invalidate(this);
  iVar2 = *(int *)(local_14 + 8);
  while( true ) {
    if (*(int *)(local_14 + 0x10) + *(int *)(local_14 + 8) <= iVar2) break;
    for (iVar3 = *(int *)(local_14 + 4); iVar3 < *(int *)(local_14 + 4) + *(int *)(local_14 + 0xc);
        iVar3 = iVar3 + 1) {
      pQVar1 = (QGridLayoutItem *)itemAt(this,iVar2,iVar3,2);
      if (local_14 == pQVar1) {
        setItemAt(this,iVar2,iVar3,(QGridLayoutItem *)0x0);
      }
    }
    iVar2 = iVar2 + 1;
  }
  FUN_41bb515c(this,&local_14,*(int *)(local_14 + 0x10) + *(int *)(local_14 + 8),local_14,pQVar4);
  return;
}
