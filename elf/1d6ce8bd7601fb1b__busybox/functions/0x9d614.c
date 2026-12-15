// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d5be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d614
// 地址：0x9d614
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d614(int param_1,int param_2,code *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10c [58];

  iVar2 = 1;
  local_10c[0] = param_1;
  while (1 < param_4) {
    iVar3 = param_1 + -param_2;
    param_1 = param_1 + (-param_2 - *(int *)(param_5 + (param_4 + 0x3ffffffe) * 4));
    iVar1 = (*param_3)(local_10c[0],param_1);
    if ((-1 < iVar1) && (iVar1 = (*param_3)(local_10c[0],iVar3), -1 < iVar1)) break;
    iVar1 = (*param_3)(param_1,iVar3);
    if (iVar1 < 0) {
      param_4 = param_4 + -2;
      param_1 = iVar3;
    }
    else {
      param_4 = param_4 + -1;
    }
    local_10c[iVar2] = param_1;
    iVar2 = iVar2 + 1;
  }
  FUN_0009d5be(param_2,local_10c,iVar2);
  return;
}
