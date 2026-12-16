// 功能：内部函数：作为内部辅助例程执行数据处理；调用 isatty，返回处理结果。
// 名称：FUN_00022d78
// 地址：0x22d78
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00022d78(int param_1)

{
  int iVar1;

  iVar1 = isatty(param_1);
  return iVar1 != 0;
}
