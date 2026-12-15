// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e3884、FUN_418db38e、FUN_419089b0、FUN_418d73f4、FUN_418e6e5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418db530
// 地址：0x418db530
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418db530(int param_1,undefined4 param_2)

{
  QWidget *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QWidget *pQStack_60;
  QRegion aQStack_5c [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar2 = FUN_418e3884(*(undefined4 *)(param_1 + 0x24));
  FUN_418db38e(param_1 + 0x38,param_2);
  FUN_418db38e(param_1 + 0x6c,param_2);
  FUN_418db38e(param_1 + 0xa0,param_2);
  FUN_418db38e(param_1 + 0xd4,param_2);
  if ((*(int **)(param_1 + 0x20) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(), iVar3 == 0)) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x34))();
    FUN_419089b0(iVar2 + 0x3f0,uVar4,param_1 + 0x28,param_2);
  }
  if (*(int *)(param_1 + 0x108) != 1) {
    return;
  }
  iVar3 = 0;
  iVar5 = param_1 + 0x38;
  iVar2 = 0;
  do {
    iVar1 = FUN_418d73f4(iVar5);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x110);
      if (iVar2 < *(int *)(iVar1 + 4)) {
        pQStack_60 = *(QWidget **)(iVar1 + iVar2 * 4 + *(int *)(iVar1 + 0xc));
      }
      else {
        FUN_418e3884(*(undefined4 *)(param_1 + 0x24));
        pQStack_60 = (QWidget *)FUN_418e6e5c();
        FUN_41876ce0(param_1 + 0x110,&pQStack_60);
      }
      iVar2 = iVar2 + 1;
      QWidget::raise(pQStack_60);
      FUN_418d742a(&iStack_38,param_1,iVar3);
      iStack_58 = iStack_38 + -2;
      iStack_54 = iStack_34 + -2;
      iStack_50 = iStack_30 + 2;
      iStack_4c = iStack_2c + 2;
      QWidget::setGeometry(pQStack_60,(QRect *)&iStack_58);
      this = pQStack_60;
      FUN_418d742a(&iStack_48,param_1,iVar3);
      iStack_38 = iStack_48 - iStack_58;
      iStack_30 = iStack_40 - iStack_58;
      iStack_34 = iStack_44 - iStack_54;
      iStack_2c = iStack_3c - iStack_54;
      QRegion::QRegion(aQStack_5c,&iStack_38,0);
      QWidget::setMask(this,aQStack_5c);
      QRegion::~QRegion(aQStack_5c);
      QWidget::show(pQStack_60);
    }
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 0x34;
  } while (iVar3 != 4);
  iVar3 = iVar2;
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x110);
    if (*(int *)(iVar5 + 4) <= iVar3) break;
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    QWidget::hide(*(QWidget **)(iVar5 + iVar1 + *(int *)(iVar5 + 0xc)));
  }
  FUN_418dc5e6(param_1 + 0x110,iVar2);
  return;
}
