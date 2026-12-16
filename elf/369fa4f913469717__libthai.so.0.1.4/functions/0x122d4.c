// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、th_next_cell，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000122d4
// 地址：0x122d4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int FUN_000122d4(char *param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c [2];

  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (param_3 != 0 && 0 < (int)sVar1) {
    iVar2 = param_3;
    do {
      iVar4 = iVar2;
      iVar2 = th_next_cell(param_1,sVar1,local_2c,param_4);
      sVar1 = sVar1 - iVar2;
      param_1 = param_1 + iVar2;
      iVar3 = (*param_5)(local_2c[0],param_2,iVar4,param_4);
      param_2 = param_2 + iVar3;
      iVar2 = iVar4 - iVar3;
    } while (0 < (int)sVar1 && iVar4 - iVar3 != 0);
    iVar2 = (iVar3 - iVar4) + param_3;
  }
  return iVar2;
}
