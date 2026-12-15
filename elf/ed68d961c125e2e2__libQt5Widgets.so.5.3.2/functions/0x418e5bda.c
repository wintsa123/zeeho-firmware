// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QWidget::isVisible、QWidget::isMinimized、FUN_418dc2e8、FUN_418e70b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e5bda
// 地址：0x418e5bda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e5bda(QLayout *param_1,int *param_2)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  QDockWidgetLayout *this;
  int *piVar6;
  QLayout *pQVar7;
  QLayout *pQVar8;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  pQVar1 = (QWidget *)QLayout::parentWidget(param_1);
  iVar2 = QWidget::isVisible(pQVar1);
  if (iVar2 != 0) {
    pQVar1 = (QWidget *)QLayout::parentWidget(param_1);
    iVar3 = QWidget::isMinimized(pQVar1);
    if (iVar3 == 0) {
      pQVar8 = param_1 + 0x400;
      iVar3 = FUN_418dc2e8(pQVar8);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_418e70b8(pQVar8,1);
        pQVar7 = param_1 + 0x10;
        FUN_418e5328(param_2,*puVar4);
        pQVar1 = (QWidget *)(**(code **)(*param_2 + 0x34))(param_2);
        FUN_418e5706(auStack_4c,pQVar7,pQVar1);
        iVar5 = FUN_418e5b80(pQVar7,pQVar8);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = FUN_418dc2e8(auStack_4c);
          if (iVar3 == 0) {
            FUN_418e59f6(pQVar7,auStack_4c);
          }
          *(QWidget **)(param_1 + 0x414) = pQVar1;
          local_38 = *(int *)(param_1 + 0x404);
          local_34 = *(int *)(param_1 + 0x408);
          local_30 = *(int *)(param_1 + 0x40c);
          local_2c = *(int *)(param_1 + 0x410);
          QLayout::parentWidget(param_1);
          local_48 = local_38;
          local_44 = local_34;
          QWidget::mapToGlobal((QPoint *)&local_40);
          iVar3 = local_34;
          iVar5 = local_40 - local_38;
          local_38 = local_40;
          local_30 = local_30 + iVar5;
          local_34 = local_3c;
          local_2c = local_2c + (local_3c - iVar3);
          iVar3 = FUN_418e7098(pQVar1);
          if (iVar3 != 0) {
            QWidget::layout(pQVar1);
            this = (QDockWidgetLayout *)
                   QMetaObject::cast((QObject *)&QDockWidgetLayout::staticMetaObject);
            iVar3 = QDockWidgetLayout::nativeWindowDeco(this);
            if (iVar3 == 0) {
              piVar6 = (int *)QWidget::style(pQVar1);
              iVar3 = (**(code **)(*piVar6 + 0x70))(piVar6,0x12,0,pQVar1);
              local_38 = local_38 - iVar3;
              local_34 = local_34 - iVar3;
              local_30 = local_30 + iVar3;
              local_2c = iVar3 + local_2c;
            }
            else {
              iVar3 = QDockWidgetLayout::titleHeight(this);
              local_34 = local_34 + iVar3;
            }
          }
          FUN_419089b0(param_1 + 0x3f0,pQVar1,&local_38,*(uint *)(param_1 + 0x390) & 1);
          iVar3 = iVar2;
        }
        FUN_4189290c(auStack_4c);
        return iVar3;
      }
    }
  }
  return 0;
}
