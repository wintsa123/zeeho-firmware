// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e08、FUN_00010e18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000111d4
// 地址：0x111d4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_000111d4(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00010e08(param_1,*param_2);
  iVar2 = FUN_00010e18(param_1,param_3 + iVar1);
  iVar3 = *param_2;
  if (iVar2 == iVar3) {
    *param_2 = param_3 + iVar1;
  }
  return iVar2 == iVar3;
}
