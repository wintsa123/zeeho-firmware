// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、std::__cxx11::string::_M_dispose、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001b3c0_1_0002ece4、PTR_LAB_0001ba40_1_0002ed0c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ba38
// 地址：0x1ba38
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b9de) */
/* WARNING: Removing unreachable block (ram,0x0001b9e4) */

undefined4 * FUN_0001ba38(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001b3c0_1_0002ece4;
  param_1[8] = &PTR_LAB_0001ba40_1_0002ed0c;
  std::__cxx11::string::_M_dispose();
  *param_1 = &DAT_0002ec98;
  param_1[8] = &DAT_0002ecc0;
  android::RefBase::~RefBase((RefBase *)(param_1 + 8));
  return param_1;
}
