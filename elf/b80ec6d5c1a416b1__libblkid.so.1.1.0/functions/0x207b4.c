// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ad2c，读写参数对象字段，返回处理结果。
// 名称：FUN_000207b4
// 地址：0x207b4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000207b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001ad2c(param_2,param_1 + 0x14,0x25,param_2,param_4);
  return 0;
}
