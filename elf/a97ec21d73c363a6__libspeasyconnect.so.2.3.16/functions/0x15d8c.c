// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d8e，操作全局量 PTR_FUN_00015d8c_1_0002c550，读写参数对象字段，返回处理结果。
// 名称：FUN_00015d8c
// 地址：0x15d8c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015d8c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d8c_1_0002c550;
  FUN_00012d8e(param_1 + 0x12);
  return param_1;
}
