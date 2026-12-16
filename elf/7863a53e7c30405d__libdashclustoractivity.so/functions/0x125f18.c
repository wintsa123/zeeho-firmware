// 功能：ZeehoSet::DownOperator：取当前行；配置位允许且该行 RideDataInfo、控件指针有效且 +0x1a==1 时调用控件虚函数 +0xcc(param_1) 并结束；否则选中行下移一位（末行回绕到 0），跳过隐藏行后 SetSelectRow 并 ShowChildView(原行)。
// 名称：DownOperator
// 地址：0x125f18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::DownOperator(OperatorWidget*) */

void __thiscall ZeehoSet::DownOperator(ZeehoSet *this,OperatorWidget *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QList<configListItem> aQStack_3c [4];
  int *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QAbstractItemView::currentIndex();
  piVar1 = local_38;
  iVar4 = 0;
  piVar3 = local_38;
  while( true ) {
    QList<configListItem>::QList(aQStack_3c,(QList *)(this + 0x8c));
    iVar2 = ConfigWord::GetInstance();
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e)) {
      iVar2 = QList<configListItem>::operator[](aQStack_3c,(int)piVar3);
      iVar2 = QString::operator==((QString *)(iVar2 + 0x18),"RideDataInfo");
      if (iVar2 != 0) {
        local_38 = (int *)0x0;
        uStack_34 = 0;
        iVar2 = QList<configListItem>::operator[](aQStack_3c,(int)piVar3);
        QSharedPointer<OperatorWidget>::operator=
                  ((QSharedPointer<OperatorWidget> *)&local_38,(QSharedPointer *)(iVar2 + 0x24));
        if ((local_38 != (int *)0x0) && (local_38[0x1a] == 1)) {
          (**(code **)(*local_38 + 0xcc))(local_38,param_1);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_38);
          goto LAB_00125fac;
        }
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38)
        ;
      }
    }
    local_38 = (int *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar2 = (**(code **)(**(int **)(this + 0x6c) + 0x3c))
                      (*(int **)(this + 0x6c),(QSharedPointer<OperatorWidget> *)&local_38);
    if ((int *)(iVar2 + -1) == piVar3) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((int)piVar3 + 1);
    }
    local_38 = (int *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar2 = (**(code **)(**(int **)(this + 0x6c) + 0x3c))
                      (*(int **)(this + 0x6c),(QSharedPointer<OperatorWidget> *)&local_38);
    if ((iVar2 <= iVar4) || (iVar2 = FirstBaseWidget::IsRowHidden((int)this), iVar2 == 0)) break;
    iVar4 = iVar4 + 1;
    QList<configListItem>::~QList(aQStack_3c);
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,(int)piVar3);
  ShowChildView(this,(int)piVar1);
LAB_00125fac:
  QList<configListItem>::~QList(aQStack_3c);
  return;
}
