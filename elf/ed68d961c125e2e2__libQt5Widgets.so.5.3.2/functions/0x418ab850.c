// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::renderHints、QPainter::setRenderHint、FUN_418b7eac、qDrawBorder、FUN_418ab392，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ab850
// 地址：0x418ab850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab850(int param_1,QPainter *param_2,QRect *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x54) == 0) {
    iVar5 = param_1 + 0x24;
    uVar1 = QPainter::renderHints();
    QPainter::setRenderHint(param_2,1);
    FUN_418b7eac(iVar5);
    iVar2 = *(int *)(param_1 + 0x24);
    FUN_418b7eac(iVar5);
    iVar3 = *(int *)(param_1 + 0x24);
    FUN_418b7eac(iVar5);
    iVar4 = *(int *)(param_1 + 0x24);
    FUN_418b7eac(iVar5);
    qDrawBorder(param_2,param_3,(BorderStyle *)(iVar2 + 0x24),(int *)(iVar3 + 4),
                (QBrush *)(iVar4 + 0x14),(QSize *)(*(int *)(param_1 + 0x24) + 0x34));
    QPainter::setRenderHint(param_2,1,uVar1 & 1);
    return;
  }
  FUN_418ab392();
  return;
}
