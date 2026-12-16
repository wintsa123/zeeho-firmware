// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000176a0，操作全局量 PTR_FUN_00015c3c_1_0002c590，读写参数对象字段，返回处理结果。
// 名称：FUN_000176b4
// 地址：0x176b4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000176b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015c3c_1_0002c590;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000176a0();
  return param_1;
}
