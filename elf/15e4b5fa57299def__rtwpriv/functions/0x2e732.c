// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_0002e732
// 地址：0x2e732
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002e732(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 4;
  while (((iVar1 = iVar2, param_2 != (int *)iVar2 &&
          (iVar1 = FUN_0002e732(param_1,param_2[1] & 0xfffffffe,param_3,param_4), iVar1 == iVar2))
         && (iVar1 = (*param_3)(param_1,param_2,param_4), iVar1 == 0))) {
    param_2 = (int *)*param_2;
  }
  return iVar1;
}
