// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::canConvert、QVariant::toInt、QVariant::~QVariant、QHeaderView::setSortIndicator，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192cb1c
// 地址：0x4192cb1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192cb1c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QHeaderView *pQVar3;
  QVariant aQStack_28 [20];

  pQVar3 = *(QHeaderView **)(param_1 + 4);
  if (*(int *)(param_1 + 0x2ac) == param_2) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x2a8) != 1) {
      uVar2 = 1;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18c) + 0x50))
              (aQStack_28,*(int **)(param_1 + 0x18c),param_2,*(undefined4 *)(param_1 + 0x2a4),0xe);
    iVar1 = QVariant::canConvert((int)aQStack_28);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = QVariant::toInt((bool *)aQStack_28);
    }
    QVariant::~QVariant(aQStack_28);
  }
  QHeaderView::setSortIndicator(pQVar3,param_2,uVar2);
  return;
}
