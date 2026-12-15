// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4152e43c
// 地址：0x4152e43c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_4152e43c(short *param_1)

{
  do {
    param_1 = param_1 + (ushort)param_1[1];
  } while (*param_1 == 0x77);
  return param_1 + 2;
}
