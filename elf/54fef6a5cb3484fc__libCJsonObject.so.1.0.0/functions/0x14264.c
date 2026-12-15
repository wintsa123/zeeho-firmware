// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_tolower_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014264
// 地址：0x14264
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014264(int param_1,int param_2)

{
  __int32_t **pp_Var1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  pp_Var1 = __ctype_tolower_loc();
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    iVar5 = (*pp_Var1)[*pbVar3];
    iVar4 = (*pp_Var1)[*pbVar2];
    if (iVar5 != iVar4) {
      return iVar5 - iVar4;
    }
  } while (*pbVar3 != 0);
  return 0;
}
