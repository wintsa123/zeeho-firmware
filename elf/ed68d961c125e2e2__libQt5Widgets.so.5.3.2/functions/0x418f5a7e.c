// 功能：QSplitter：设置 Orientation。
// 名称：setOrientation
// 地址：0x418f5a7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setOrientation(Qt::Orientation) */

void QSplitter::setOrientation(QWidget *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int local_1c;

  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar5 + 0x130) != param_2) {
    local_1c = param_2;
    iVar1 = FUN_418739be(param_1,0x44,param_3,*(int *)(iVar5 + 0x130),param_1);
    if (iVar1 == 0) {
      local_1c = QWidget::sizePolicy(param_1);
      QSizePolicy::transpose((QSizePolicy *)&local_1c);
      QWidget::setSizePolicy(param_1,local_1c);
      QWidget::setAttribute(param_1,0x44,0);
    }
    *(int *)(iVar5 + 0x130) = param_2;
    for (iVar1 = 0; iVar2 = FUN_418f6090(iVar5 + 300), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      piVar3 = (int *)FUN_418f609a(iVar5 + 300,iVar1);
      QSplitterHandle::setOrientation(*(undefined4 *)(*piVar3 + 0x1c),param_2);
    }
    uVar4 = QWidget::isVisible(param_1);
    FUN_418f584c(iVar5,uVar4);
  }
  return;
}
