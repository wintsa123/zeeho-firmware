// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001321c、access、std::__cxx11::string::_M_dispose，操作全局量 DAT_00026208，返回处理结果。
// 名称：FUN_000132a4
// 地址：0x132a4
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_000132a4(undefined4 param_1)

{
  int iVar1;
  char *local_28 [7];

  FUN_0001321c(local_28,&DAT_00026208,param_1);
  iVar1 = access(local_28[0],0);
  std::__cxx11::string::_M_dispose();
  return iVar1 != -1;
}
