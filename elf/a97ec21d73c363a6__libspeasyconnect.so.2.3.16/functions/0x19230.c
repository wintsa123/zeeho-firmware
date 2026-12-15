// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001921c，操作全局量 PTR_FUN_000188bc_1_0002ca18，读写参数对象字段，返回处理结果。
// 名称：FUN_00019230
// 地址：0x19230
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019230(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000188bc_1_0002ca18;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0001921c();
  return param_1;
}
