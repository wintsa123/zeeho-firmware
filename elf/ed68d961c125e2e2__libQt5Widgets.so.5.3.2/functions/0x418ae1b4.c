// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::renderHints、QPainter::setRenderHint、FUN_418b8260、qDrawBorder，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ae1b4
// 地址：0x418ae1b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ae1b4(int param_1,QPainter *param_2,QRect *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  iVar5 = param_1 + 0x28;
  uVar1 = QPainter::renderHints();
  QPainter::setRenderHint(param_2,1);
  FUN_418b8260(iVar5);
  iVar2 = *(int *)(param_1 + 0x28);
  FUN_418b8260(iVar5);
  iVar3 = *(int *)(param_1 + 0x28);
  FUN_418b8260(iVar5);
  iVar4 = *(int *)(param_1 + 0x28);
  FUN_418b8260(iVar5);
  qDrawBorder(param_2,param_3,(BorderStyle *)(iVar2 + 0x24),(int *)(iVar3 + 4),
              (QBrush *)(iVar4 + 0x14),(QSize *)(*(int *)(param_1 + 0x28) + 0x34));
  QPainter::setRenderHint(param_2,1,uVar1 & 1);
  return;
}
