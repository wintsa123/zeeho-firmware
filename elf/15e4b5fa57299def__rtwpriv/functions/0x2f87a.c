// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000d1ec、FUN_0000a2b6，读写参数对象字段。
// 名称：FUN_0002f87a
// 地址：0x2f87a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002f87a(undefined4 *param_1)

{
  FUN_0000a172(param_1 + 3);
  FUN_0000d1ec(*param_1,0,0);
  param_1[1] = 0;
  FUN_0000a2b6(param_1 + 3);
  return;
}
