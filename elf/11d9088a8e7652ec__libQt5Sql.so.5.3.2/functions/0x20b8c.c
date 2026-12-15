// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020b32，返回处理结果。
// 名称：FUN_00020b8c
// 地址：0x20b8c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00020b8c(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_00020b32(param_1,param_2,0);
  return *piVar1 != *param_1;
}
