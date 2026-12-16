// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2，读写参数对象字段，返回处理结果。
// 名称：FUN_00065588
// 地址：0x65588
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065588(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x40) = 0;
  FUN_0002e2f2(param_2 + 0x2c,0);
  return 1;
}
