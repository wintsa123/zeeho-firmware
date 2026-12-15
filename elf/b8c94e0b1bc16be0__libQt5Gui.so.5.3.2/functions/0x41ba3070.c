// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba2ffc、FUN_41b85422、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba3070
// 地址：0x41ba3070
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ba3070(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_41ba2ffc();
  piVar2 = (int *)FUN_41b85422(param_1,param_2,&local_24);
  piVar6 = (int *)*piVar2;
  if (piVar6 == (int *)*param_1) {
    if (piVar6[6] <= piVar6[3]) {
      QHashData::rehash((int)piVar6);
      piVar2 = (int *)FUN_41b85422(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar6 = (int *)QHashData::allocateNode(*param_1);
    *piVar6 = *piVar2;
    piVar6[1] = (int)piVar1;
    iVar3 = param_2[1];
    piVar6[2] = *param_2;
    piVar6[3] = iVar3;
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    piVar6[4] = *param_3;
    piVar6[5] = iVar3;
    piVar6[6] = iVar4;
    piVar6[7] = iVar5;
    iVar4 = *param_1;
    iVar3 = param_3[5];
    iVar5 = *(int *)(iVar4 + 0xc);
    piVar6[8] = param_3[4];
    piVar6[9] = iVar3;
    *piVar2 = (int)piVar6;
    *(int *)(iVar4 + 0xc) = iVar5 + 1;
  }
  else {
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    piVar6[4] = *param_3;
    piVar6[5] = iVar3;
    piVar6[6] = iVar4;
    piVar6[7] = iVar5;
    iVar3 = param_3[5];
    piVar6[8] = param_3[4];
    piVar6[9] = iVar3;
  }
  return piVar6;
}
