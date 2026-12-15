// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027488，读写参数对象字段。
// 名称：FUN_00025390
// 地址：0x25390
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00025390(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(undefined4 *)(param_2 + 0xf18) = 1;
  FUN_00027488(param_1 + 0xaa,0x20);
  return;
}
