// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b662c、FUN_418b667c、QHashData::willGrow、QHashData::allocateNode、FUN_418b7394，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b73d0
// 地址：0x418b73d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_418b73d0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  QHashData *pQVar3;
  int iVar4;
  int *piVar5;
  int *local_20;
  int *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_418b662c();
  piVar2 = (int *)FUN_418b667c(param_1,param_2,&local_20);
  pQVar3 = (QHashData *)*piVar2;
  if (pQVar3 == (QHashData *)*param_1) {
    iVar4 = QHashData::willGrow(pQVar3);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_418b667c(param_1,param_2,&local_20);
    }
    piVar1 = local_20;
    local_1c = &QHashData::shared_null;
    piVar5 = (int *)QHashData::allocateNode(*param_1);
    *piVar5 = *piVar2;
    piVar5[1] = (int)piVar1;
    pQVar3 = (QHashData *)(piVar5 + 3);
    piVar5[2] = *param_2;
    FUN_418b7394(pQVar3,&local_1c);
    iVar4 = *param_1;
    *piVar2 = (int)piVar5;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    FUN_418b66c0(&local_1c);
  }
  else {
    pQVar3 = pQVar3 + 0xc;
  }
  return pQVar3;
}
