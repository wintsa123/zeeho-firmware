// 功能：实现 ungrabGesture：处理相关业务逻辑；调用 QWidget::ungrabGesture、FUN_418748ac、QMapDataBase::freeNodeAndRebalance、FUN_4186f200、FUN_4188e854，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ungrabGesture
// 地址：0x41883f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::ungrabGesture(Qt::GestureType) */

void QWidget::ungrabGesture(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  QMapNodeBase *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 4);
  iVar5 = 0;
  FUN_418748ac(iVar6 + 0xe8);
  while( true ) {
    pQVar1 = *(QMapNodeBase **)(iVar6 + 0xe8);
    iVar3 = *(int *)(pQVar1 + 0xc);
    if (iVar3 == 0) break;
    iVar2 = 0;
    do {
      if (*(uint *)(iVar3 + 0xc) < param_2) {
        iVar4 = *(int *)(iVar3 + 8);
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar2 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar2 == 0) || (param_2 < *(uint *)(iVar2 + 0xc))) break;
    QMapDataBase::freeNodeAndRebalance(pQVar1);
    iVar5 = iVar5 + 1;
  }
  if ((iVar5 == 0) || (iVar5 = FUN_4186f200(), iVar5 == 0)) {
    return;
  }
  FUN_4188e854(iVar5,param_1,param_2,param_4);
  return;
}
