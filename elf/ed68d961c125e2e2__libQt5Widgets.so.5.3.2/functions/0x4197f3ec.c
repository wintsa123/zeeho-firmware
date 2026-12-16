// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4197f39c、FUN_4197f356、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4197f3ec
// 地址：0x4197f3ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4197f3ec(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_4197f39c();
  piVar2 = (int *)FUN_4197f356(param_1,param_2,&local_1c);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*param_1) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_4197f356(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    iVar4 = *param_1;
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    piVar3[2] = *param_2;
    piVar3[3] = 0;
    iVar5 = *(int *)(iVar4 + 0xc);
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = iVar5 + 1;
  }
  return piVar3 + 3;
}
