// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00051d08、FUN_00021340，读写参数对象字段。
// 名称：FUN_00032650
// 地址：0x32650
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00032650(int param_1)

{
  FUN_00051d08(param_1 + 0x1ec);
  FUN_00051d08(param_1 + 0x210);
  FUN_00021340(param_1 + 0x1ec);
  FUN_00021340(param_1 + 0x210);
  return;
}
