// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 PTR_FUN_0001512a_1_00028cd8、PTR_FUN_000150ee_1_00028cc4，读写参数对象字段。
// 名称：FUN_000152cc
// 地址：0x152cc
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000152cc(undefined4 *param_1)

{
  param_1[1] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[2] = &QHashData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  param_1[6] = &QHashData::shared_null;
  *param_1 = &PTR_FUN_0001512a_1_00028cd8;
  param_1[4] = &PTR_FUN_000150ee_1_00028cc4;
  param_1[7] = &QArrayData::shared_null;
  return;
}
