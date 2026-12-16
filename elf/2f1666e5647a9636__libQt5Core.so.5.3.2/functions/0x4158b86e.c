// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b858、FUN_4150a048，读写参数对象字段，返回处理结果。
// 名称：FUN_4158b86e
// 地址：0x4158b86e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158b86e(int param_1)

{
  FUN_4158b858(param_1 + 0x10);
  FUN_4150a048(param_1 + 0xc);
  FUN_4150a048(param_1 + 8);
  FUN_4150a048(param_1 + 4);
  FUN_4150a048(param_1);
  return param_1;
}
