// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::streambuf::sgetc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013780
// 地址：0x13780
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_00013780(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (param_1[1] == -1)) && (iVar1 = std::streambuf::sgetc(), iVar1 == -1)) {
    *param_1 = 0;
  }
  return;
}
