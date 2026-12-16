// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001ed00、FUN_0001e9fa、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ed50
// 地址：0x1ed50
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_0001ed50(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_1c;

  local_1c = param_2;
  FUN_0001ed00();
  piVar2 = (int *)FUN_0001e9fa(param_1,param_2,&local_1c);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*param_1) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_0001e9fa(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    iVar4 = param_2[1];
    piVar3[2] = *param_2;
    piVar3[3] = iVar4;
    iVar4 = *param_1;
    piVar3[4] = *param_3;
    iVar5 = *(int *)(iVar4 + 0xc);
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = iVar5 + 1;
  }
  else {
    piVar3[4] = *param_3;
  }
  return piVar3;
}
