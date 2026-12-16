// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419355d4、FUN_41935382、QHashData::rehash、QHashData::allocateNode、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41943250
// 地址：0x41943250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41943250(int *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex *pQVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  QPersistentModelIndex *local_1c;

  local_1c = param_2;
  FUN_419355d4();
  piVar2 = (int *)FUN_41935382(param_1,param_2,&local_1c);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*param_1) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_41935382(param_1,param_2,&local_1c);
    }
    pQVar1 = local_1c;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar2;
    piVar3[1] = (int)pQVar1;
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(piVar3 + 2),param_2);
    iVar4 = *param_1;
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  return piVar3;
}
