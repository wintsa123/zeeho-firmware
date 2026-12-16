// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QWidget::minimumSize、qSmartMinSize、QWidget::maximumSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4187cb82
// 地址：0x4187cb82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4187cb82(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *local_20;
  int *local_1c;
  undefined4 uStack_18;

  if (((param_1 != (int *)0x0) &&
      (local_20 = param_1, local_1c = param_2, uStack_18 = param_3,
      iVar2 = FUN_418739be(param_1,0x10), iVar2 == 0)) && (-1 < *(int *)(param_1[5] + 8) << 0x1f)) {
    pcVar4 = *(code **)(*param_1 + 0x40);
    QWidget::minimumSize();
    piVar3 = local_20;
    if ((int)local_20 < (int)param_2) {
      piVar3 = param_2;
    }
    piVar3 = (int *)(*pcVar4)(param_1,piVar3);
    if (piVar3 == (int *)0xffffffff) {
      (**(code **)(*param_1 + 0x38))((QWidget *)&local_20,param_1);
      piVar3 = local_1c;
    }
    qSmartMinSize((QWidget *)&local_20);
    piVar1 = local_1c;
    QWidget::maximumSize();
    if ((int)piVar3 <= (int)local_1c) {
      local_1c = piVar3;
    }
    if ((int)local_1c < (int)piVar1) {
      local_1c = piVar1;
    }
    if (local_1c != (int *)0xffffffff) {
      return local_1c;
    }
  }
  return (int *)0x0;
}
