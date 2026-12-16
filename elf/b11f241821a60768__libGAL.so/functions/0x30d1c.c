// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055550，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3。
// 名称：FUN_00030d1c
// 地址：0x30d1c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00030d1c(int param_1,int *param_2)

{
  if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 0)) {
    DAT_00055550 = DAT_00055550 + 1;
    *param_2 = param_1;
    DAT_00055550 = DAT_00055550 + 1;
    return 0;
  }
  DAT_00055550 = DAT_00055550 + 2;
  return 0xfffffff3;
}
