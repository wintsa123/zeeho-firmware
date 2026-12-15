// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rename，返回处理结果。
// 名称：FUN_0003f08c
// 地址：0x3f08c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0003f08c(char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = rename(param_1,param_2);
  return iVar1 != 0;
}
