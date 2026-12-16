// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 PTR_FUN_000150c2_1_00028cb0，读写参数对象字段。
// 名称：FUN_00015190
// 地址：0x15190
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015190(undefined4 *param_1)

{
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QHashData::shared_null;
  *param_1 = &PTR_FUN_000150c2_1_00028cb0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
