// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000169d4、FUN_00016a10、FUN_00016998，读写参数对象字段，返回处理结果。
// 名称：FUN_00016db4
// 地址：0x16db4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00016db4(int param_1)

{
  FUN_000169d4(param_1 + 0x28);
  FUN_00016a10(param_1 + 0x14);
  FUN_00016998(param_1);
  return param_1;
}
