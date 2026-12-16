// 功能：实现 textAfterOffset：处理相关业务逻辑；调用 QAccessibleTextInterface::textAfterOffset、QTextBoundaryFinder::QTextBoundaryFinder、QTextBoundaryFinder::setPosition、QTextBoundaryFinder::toNextBoundary、QTextBoundaryFinder::boundaryReasons，操作全局量 LAB_41ad58a2，根据条件分支处理，包含循环遍历。
// 名称：textAfterOffset
// 地址：0x41ad5854
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleTextInterface::textAfterOffset(int, QAccessible::TextBoundaryType, int*, int*) const
    */

int * QAccessibleTextInterface::textAfterOffset
                (int *param_1,int *param_2,int param_3,uint param_4,int *param_5,int *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int local_48;
  QTextBoundaryFinder aQStack_44 [32];

  pcVar4 = *(code **)(*param_2 + 0x24);
  uVar1 = (**(code **)(*param_2 + 0x34))(param_2);
  (*pcVar4)(&local_48,param_2,0,uVar1);
  iVar3 = *(int *)(local_48 + 4);
  if (((iVar3 == 0) || (param_3 < 0)) || (iVar3 < param_3)) {
    *param_6 = -1;
    *param_5 = -1;
  }
  else {
    if (param_3 != iVar3) {
      if (param_4 < 3) {
        QTextBoundaryFinder::QTextBoundaryFinder(aQStack_44,param_4,&local_48);
        QTextBoundaryFinder::setPosition((int)aQStack_44);
        do {
          iVar3 = QTextBoundaryFinder::toNextBoundary();
          if (*(int *)(local_48 + 4) <= iVar3) break;
          uVar2 = QTextBoundaryFinder::boundaryReasons();
        } while ((uVar2 & 0x60) == 0);
        iVar3 = QTextBoundaryFinder::position();
        *param_5 = iVar3;
        do {
          iVar3 = QTextBoundaryFinder::toNextBoundary();
          if (*(int *)(local_48 + 4) <= iVar3) break;
          uVar2 = QTextBoundaryFinder::boundaryReasons();
        } while ((uVar2 & 0x60) == 0);
        iVar3 = QTextBoundaryFinder::position();
        *param_6 = iVar3;
        QString::mid((int)param_1,(int)&local_48);
        QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_44);
      }
      else {
        *param_5 = 0;
        *param_6 = *(int *)(local_48 + 4);
        *param_1 = local_48;
        FUN_41ad6a76();
      }
      goto LAB_41ad58a2;
    }
    *param_6 = param_3;
    *param_5 = param_3;
  }
  *param_1 = (int)&QArrayData::shared_null;
LAB_41ad58a2:
  FUN_41ad6ade(&local_48);
  return param_1;
}
