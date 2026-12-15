// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_0000b73c
// 地址：0xb73c
// 组件：gsettings
// 反编译器：Ghidra 12.2

int FUN_0000b73c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  do {
    iVar2 = *param_1;
    iVar1 = (*(code *)&SUB_ffff0fc0)(iVar2,iVar2 + param_2,param_1);
  } while (iVar1 != 0);
  return iVar2;
}
