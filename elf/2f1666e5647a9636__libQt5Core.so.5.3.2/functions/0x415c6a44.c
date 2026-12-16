// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c683c、FUN_415c688c、QHashData::willGrow、QHashData::allocateNode、FUN_415c69d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c6a44
// 地址：0x415c6a44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_415c6a44(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *pQVar3;
  int iVar4;
  int *piVar5;
  int *local_28;
  int *local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_415c683c();
  piVar2 = (int *)FUN_415c688c(param_1,param_2,&local_28);
  pQVar3 = (QHashData *)*piVar2;
  if (pQVar3 == (QHashData *)*param_1) {
    iVar4 = QHashData::willGrow(pQVar3);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_415c688c(param_1,param_2,&local_28);
    }
    piVar1 = local_28;
    local_24 = (int *)QListData::shared_null;
    piVar5 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar5 = *piVar2;
    piVar5[1] = (int)piVar1;
    pQVar3 = (QHashData *)(piVar5 + 3);
    piVar5[2] = *param_2;
    FUN_415c69d0(pQVar3,&local_24);
    iVar4 = *param_1;
    *piVar2 = (int)piVar5;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    FUN_415c65f2(&local_24);
  }
  else {
    pQVar3 = pQVar3 + 0xc;
  }
  return pQVar3;
}
