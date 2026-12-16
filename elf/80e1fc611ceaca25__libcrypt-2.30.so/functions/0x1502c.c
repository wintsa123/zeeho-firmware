// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014778，返回处理结果。
// 名称：FUN_0001502c
// 地址：0x1502c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001502c(undefined4 param_1)

{
  undefined4 local_c [2];

  FUN_00014778(param_1,0,0xc,0,local_c);
  return local_c[0];
}
