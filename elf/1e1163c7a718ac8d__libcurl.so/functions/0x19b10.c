// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a18、FUN_00019a94，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00019b10
// 地址：0x19b10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00019b10(undefined4 param_1,code *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_00019a18(param_1,&local_30,auStack_2c);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar1 = (*param_2)(param_3,local_30,auStack_2c[0],param_4);
    if (iVar1 < 0) break;
    FUN_00019a94(param_1,iVar1);
    iVar2 = iVar2 + iVar1;
  }
  if (iVar2 == 0) {
    return -1;
  }
  if (*param_4 != 0x51) {
    iVar2 = -1;
  }
  return iVar2;
}
