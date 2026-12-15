// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001acfa，操作全局量 PTR_FUN_00021e4c_1_0003375c，读写参数对象字段，返回处理结果。
// 名称：FUN_00021e4c
// 地址：0x21e4c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021e4c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00021e4c_1_0003375c;
  FUN_0001acfa(param_1 + 2);
  FUN_0001acfa(param_1 + 1);
  return param_1;
}
