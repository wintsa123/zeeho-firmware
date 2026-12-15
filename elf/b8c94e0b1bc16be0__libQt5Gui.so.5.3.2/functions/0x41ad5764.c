// 功能：实现 textBeforeOffset：处理相关业务逻辑；调用 QAccessibleTextInterface::textBeforeOffset、QTextBoundaryFinder::QTextBoundaryFinder、QTextBoundaryFinder::setPosition、QTextBoundaryFinder::boundaryReasons、QTextBoundaryFinder::toPreviousBoundary，操作全局量 LAB_41ad57b2，根据条件分支处理，包含循…
// 名称：textBeforeOffset
// 地址：0x41ad5764
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleTextInterface::textBeforeOffset(int, QAccessible::TextBoundaryType, int*, int*) const
    */

int * QAccessibleTextInterface::textBeforeOffset
                (int *param_1,int *param_2,int param_3,uint param_4,undefined4 *param_5,
                undefined4 *param_6)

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
  if (((*(int *)(local_48 + 4) == 0) || (param_3 < 0)) || (*(int *)(local_48 + 4) < param_3)) {
    *param_6 = 0xffffffff;
    *param_5 = 0xffffffff;
  }
  else {
    if (param_3 != 0) {
      if (param_4 < 3) {
        QTextBoundaryFinder::QTextBoundaryFinder(aQStack_44,param_4,&local_48);
        QTextBoundaryFinder::setPosition((int)aQStack_44);
        do {
          uVar2 = QTextBoundaryFinder::boundaryReasons();
          if ((uVar2 & 0x60) != 0) break;
          iVar3 = QTextBoundaryFinder::toPreviousBoundary();
        } while (0 < iVar3);
        uVar1 = QTextBoundaryFinder::position();
        *param_6 = uVar1;
        do {
          iVar3 = QTextBoundaryFinder::toPreviousBoundary();
          if (iVar3 < 1) break;
          uVar2 = QTextBoundaryFinder::boundaryReasons();
        } while ((uVar2 & 0x60) == 0);
        uVar1 = QTextBoundaryFinder::position();
        *param_5 = uVar1;
        QString::mid((int)param_1,(int)&local_48);
        QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_44);
      }
      else {
        *param_5 = 0;
        *param_6 = *(undefined4 *)(local_48 + 4);
        *param_1 = local_48;
        FUN_41ad6a76();
      }
      goto LAB_41ad57b2;
    }
    *param_6 = 0;
    *param_5 = 0;
  }
  *param_1 = (int)&QArrayData::shared_null;
LAB_41ad57b2:
  FUN_41ad6ade(&local_48);
  return param_1;
}
