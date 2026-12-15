// 功能：QTreeView：设置 FirstColumnSpanned。
// 名称：setFirstColumnSpanned
// 地址：0x4193eaa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setFirstColumnSpanned(int, QModelIndex const&, bool) */

void __thiscall
QTreeView::setFirstColumnSpanned(QTreeView *this,int param_1,QModelIndex *param_2,bool param_3)

{
  int iVar1;
  QPersistentModelIndex *pQVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QPersistentModelIndex *this_00;
  QTreeViewPrivate *this_01;
  QPersistentModelIndex aQStack_34 [4];
  QModelIndex aQStack_30 [20];

  this_01 = *(QTreeViewPrivate **)(this + 4);
  piVar4 = *(int **)(this_01 + 0x18c);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x30))(aQStack_30,piVar4,param_1,0,param_2);
    iVar1 = FUN_418cd85a(aQStack_30);
    if (iVar1 != 0) {
      if (param_3) {
        QPersistentModelIndex::QPersistentModelIndex(aQStack_34,aQStack_30);
        iVar1 = *(int *)(this_01 + 0x314);
        iVar5 = *(int *)(iVar1 + 0xc);
        pQVar2 = (QPersistentModelIndex *)FUN_4193c748();
        do {
          if ((QPersistentModelIndex *)(iVar1 + iVar5) == pQVar2) {
            FUN_41943454(this_01 + 0x314,aQStack_34);
            break;
          }
          pQVar2 = pQVar2 + -4;
          iVar3 = QPersistentModelIndex::operator==(pQVar2,aQStack_34);
        } while (iVar3 == 0);
      }
      else {
        QPersistentModelIndex::QPersistentModelIndex(aQStack_34,aQStack_30);
        iVar1 = *(int *)(this_01 + 0x314);
        if (0 < *(int *)(iVar1 + 4)) {
          this_00 = (QPersistentModelIndex *)(*(int *)(iVar1 + 0xc) + -4 + iVar1);
          pQVar2 = (QPersistentModelIndex *)FUN_4193c748();
          do {
            this_00 = this_00 + 4;
            if (pQVar2 == this_00) goto LAB_4193eb02;
            iVar1 = QPersistentModelIndex::operator==(this_00,aQStack_34);
          } while (iVar1 == 0);
          iVar1 = *(int *)(this_01 + 0x314);
          iVar5 = *(int *)(iVar1 + 0xc);
          iVar3 = (int)this_00 - (iVar1 + iVar5);
          if (-1 < iVar3) {
            FUN_419434ae(this_01 + 0x314,iVar1 + iVar3 + iVar5,iVar5 + 4 + iVar3 + iVar1);
          }
        }
      }
LAB_4193eb02:
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
      FUN_419296cc(this_01);
      iVar1 = QTreeViewPrivate::viewIndex(this_01,aQStack_30);
      if (-1 < iVar1) {
        iVar1 = FUN_4194304a(this_01 + 0x2e4);
        *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfd | param_3 << 1;
      }
      QWidget::update(*(QWidget **)(this_01 + 0x150));
    }
  }
  return;
}
