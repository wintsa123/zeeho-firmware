// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011004，读写参数对象字段。
// 名称：FUN_000101ee
// 地址：0x101ee
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000101ee(uint *param_1)

{
  param_1[1] = 1 << (param_1[-1] & 0xff);
  *param_1 = param_1[-1];
  FUN_00011004();
  return;
}
