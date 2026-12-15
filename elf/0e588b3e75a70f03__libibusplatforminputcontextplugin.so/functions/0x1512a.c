// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000150ee、FUN_000147b4、FUN_0001506e，操作全局量 PTR_FUN_0001512a_1_00028cd8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001512a
// 地址：0x1512a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001512a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001512a_1_00028cd8;
  FUN_000150ee(param_1 + 4);
  FUN_000147b4(param_1 + 3);
  FUN_0001506e(param_1);
  return param_1;
}
