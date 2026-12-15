// 功能：QDrag：设置 DragCursor。
// 名称：setDragCursor
// 地址：0x41ae7520
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::setDragCursor(QPixmap const&, Qt::DropAction) */

void __thiscall QDrag::setDragCursor(QDrag *this,QPixmap *param_1,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  int iVar6;
  int local_34;
  QPixmap aQStack_30 [24];

  if ((param_3 - 1U < 2) || (param_3 == 4)) {
    iVar5 = *(int *)(this + 4);
    local_34 = param_3;
    iVar1 = QPixmap::isNull(param_1);
    iVar6 = iVar5 + 0x78;
    if (iVar1 == 0) {
      FUN_41ae76d0(iVar6);
      iVar1 = FUN_41ae75fc(*(undefined4 *)(iVar5 + 0x78),&local_34);
      if (iVar1 == 0) {
        QPixmap::QPixmap(aQStack_30);
        FUN_41ae76d0(iVar6);
        iVar2 = *(int *)(iVar5 + 0x78);
        iVar5 = *(int *)(iVar2 + 0xc);
        iVar6 = iVar2 + 8;
        while (iVar3 = iVar5, iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) < local_34) {
            iVar5 = *(int *)(iVar3 + 8);
          }
          else {
            iVar5 = *(int *)(iVar3 + 4);
            iVar1 = iVar3;
          }
          iVar6 = iVar3;
        }
        if ((iVar1 == 0) || (local_34 < *(int *)(iVar1 + 0xc))) {
          iVar1 = QMapDataBase::createNode(iVar2,0x28,(QMapNodeBase *)0x4,SUB41(iVar6,0));
          *(int *)(iVar1 + 0xc) = local_34;
          QPixmap::QPixmap((QPixmap *)(iVar1 + 0x10),aQStack_30);
        }
        else {
          QPixmap::operator=((QPixmap *)(iVar1 + 0x10),aQStack_30);
        }
        QPixmap::~QPixmap(aQStack_30);
      }
      QPixmap::operator=((QPixmap *)(iVar1 + 0x10),param_1);
    }
    else {
      FUN_41ae76d0(iVar6);
      while( true ) {
        pQVar4 = *(QMapNodeBase **)(iVar5 + 0x78);
        iVar1 = FUN_41ae75fc(pQVar4,&local_34);
        if (iVar1 == 0) break;
        QPixmap::~QPixmap((QPixmap *)(iVar1 + 0x10));
        QMapDataBase::freeNodeAndRebalance(pQVar4);
      }
    }
  }
  return;
}
