// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7，返回处理结果。
// 名称：FUN_00147130
// 地址：0x147130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147130(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0x10;
  }
  else if ((param_2 - 8U & 0xfffffff7) != 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  return 1;
}
