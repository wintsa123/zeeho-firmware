// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a012c、FUN_0002963a，使用字符串 "cms_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a01dc
// 地址：0xa01dc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a01dc(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a012c(param_1,param_2);
  if (0 < iVar1) {
    FUN_0002963a(param_2 + 0x10,1,3,"cms_lib.c",499);
  }
  return iVar1;
}
