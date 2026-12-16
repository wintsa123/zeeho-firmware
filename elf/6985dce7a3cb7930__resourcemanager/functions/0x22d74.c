// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c、FUN_00022d64，读写参数对象字段，返回处理结果。
// 名称：FUN_00022d74
// 地址：0x22d74
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00022d74(int param_1)

{
  FUN_0001ab9c(param_1 + 0x18);
  FUN_00022d64(param_1 + 0x10);
  FUN_00022d64(param_1 + 8);
  return param_1;
}
