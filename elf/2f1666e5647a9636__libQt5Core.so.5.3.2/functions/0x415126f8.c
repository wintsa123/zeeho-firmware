// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e76fe，读写参数对象字段，返回处理结果。
// 名称：FUN_415126f8
// 地址：0x415126f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415126f8(int *param_1)

{
  FUN_414e76fe();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
