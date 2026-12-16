// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8b0，读写参数对象字段，返回处理结果。
// 名称：FUN_00028468
// 地址：0x28468
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00028468(int param_1)

{
  FUN_0001f8b0(param_1,0,0x24);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return param_1;
}
