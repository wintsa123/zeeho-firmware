// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::isEmpty、FUN_41874abe、QRegion::QRegion、QRegion::~QRegion、FUN_41876ed0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41875522
// 地址：0x41875522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875522(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_24 [2];

  iVar1 = QRegion::isEmpty();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      param_2 = *param_1;
    }
    else {
    }
    FUN_41874abe(param_2,param_1 + 1,param_1[8],*param_1,param_1 + 10,param_1[7]);
    QRegion::QRegion((QRegion *)local_24);
    iVar1 = param_1[1];
    param_1[1] = local_24[0];
    local_24[0] = iVar1;
    QRegion::~QRegion((QRegion *)local_24);
  }
  if (((int *)param_1[5] != (int *)0x0) && (*(int *)(*(int *)param_1[5] + 4) != 0)) {
    for (iVar1 = 0; iVar2 = *(int *)param_1[5], iVar1 < *(int *)(iVar2 + 4); iVar1 = iVar1 + 1) {
      iVar2 = *(int *)(iVar2 + iVar1 * 4 + *(int *)(iVar2 + 0xc));
      iVar3 = *(int *)(iVar2 + 4);
      FUN_41874abe(iVar2,*(undefined4 *)(iVar3 + 0x54),param_1[8],*param_1,param_1 + 10,0);
      piVar4 = *(int **)(iVar3 + 0x54);
      QRegion::QRegion((QRegion *)local_24);
      iVar2 = *piVar4;
      *piVar4 = local_24[0];
      local_24[0] = iVar2;
      QRegion::~QRegion((QRegion *)local_24);
    }
    FUN_41876ed0();
  }
  return;
}
