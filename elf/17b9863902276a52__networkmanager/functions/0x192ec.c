// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、std::__cxx11::string::string，操作全局量 PTR_FUN_0001a2c8_1_0003dea4、PTR_LAB_0001a2d0_1_0003dec8，读写参数对象字段，返回处理结果。
// 名称：FUN_000192ec
// 地址：0x192ec
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000192ec(undefined4 *param_1,string *param_2,string *param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0xd));
  *param_1 = &PTR_FUN_0001a2c8_1_0003dea4;
  param_1[0xd] = &PTR_LAB_0001a2d0_1_0003dec8;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  std::__cxx11::string::string((string *)(param_1 + 7),param_3);
  return param_1;
}
