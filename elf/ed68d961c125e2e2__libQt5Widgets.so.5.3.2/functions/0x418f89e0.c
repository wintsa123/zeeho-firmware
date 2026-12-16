// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fa900、FUN_418fa8f6、FUN_418faa76、FUN_418f84ba、FUN_418fa91c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f89e0
// 地址：0x418f89e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f89e0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  if ((*(int *)(param_1 + 0x104) == param_2) || (*(int *)(param_1 + 0x104) == -1)) {
    bVar1 = 1;
  }
  else {
    bVar1 = FUN_418fa900();
    bVar1 = bVar1 ^ 1;
  }
  iVar4 = param_1 + 0x114;
  iVar5 = 0;
  do {
    iVar2 = FUN_418fa8f6(iVar4);
    if (iVar2 <= iVar5) {
      if (bVar1 != 0) {
        piVar3 = *(int **)(param_1 + 0x154);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x34))(piVar3,0);
        }
        for (iVar5 = 0; iVar2 = FUN_418fa8f6(iVar4), iVar5 < iVar2; iVar5 = iVar5 + 1) {
          iVar2 = FUN_418faa76(iVar4,iVar5);
          *(undefined4 *)(iVar2 + 0x6c) = 0;
        }
        if ((*(int *)(param_1 + 0x104) != -1) && (*(char *)(param_1 + 0x151) != '\0')) {
          *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x152) = 0;
          *(undefined4 *)(param_1 + 0x148) = 0;
          *(undefined4 *)(param_1 + 0x14c) = 0;
        }
        FUN_418f84ba(param_1,0);
        goto QWidget_update;
      }
      break;
    }
    iVar2 = FUN_418fa91c(iVar4,iVar5);
    iVar5 = iVar5 + 1;
  } while ((*(int *)(iVar2 + 0x70) == 0) || (iVar2 = QAbstractAnimation::state(), iVar2 != 2));
  iVar5 = FUN_418fa900(param_1,param_2);
  if (iVar5 == 0) {
    return;
  }
  iVar4 = FUN_418faa76(iVar4,param_2);
  *(undefined4 *)(iVar4 + 0x6c) = 0;
QWidget_update:
  QWidget::update(this);
  return;
}
