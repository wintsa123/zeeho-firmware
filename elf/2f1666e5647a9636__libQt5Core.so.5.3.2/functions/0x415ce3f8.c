// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ce34c、FUN_415ce39c、QHashData::rehash、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415ce3f8
// 地址：0x415ce3f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_415ce3f8(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *pQVar3;
  int *piVar4;
  int iVar5;
  int *local_28;
  int *local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_415ce34c();
  piVar2 = (int *)FUN_415ce39c(param_1,param_2,&local_28);
  pQVar3 = (QHashData *)*piVar2;
  if (pQVar3 == (QHashData *)*param_1) {
    if (*(int *)(pQVar3 + 0x18) <= *(int *)(pQVar3 + 0xc)) {
      QHashData::rehash(pQVar3,*(short *)(pQVar3 + 0x16) + 1);
      piVar2 = (int *)FUN_415ce39c(param_1,param_2,&local_28);
    }
    piVar1 = local_28;
    local_24 = (int *)QListData::shared_null;
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    pQVar3 = (QHashData *)(piVar4 + 3);
    piVar4[2] = *param_2;
    FUN_414d5462();
    FUN_414e5ca0(pQVar3,&local_24);
    iVar5 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    FUN_414dac86(&local_24);
  }
  else {
    pQVar3 = pQVar3 + 0xc;
  }
  return pQVar3;
}
