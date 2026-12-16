// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420300b0、FUN_4202d520，读写参数对象字段，返回处理结果。
// 名称：FUN_42025644
// 地址：0x42025644
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025644(int param_1)

{
  FUN_420300b0(param_1 + 0x10);
  FUN_4202d520(param_1 + 0x10);
  FUN_4202d520(param_1);
  return 1;
}
