// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023cf8
// 地址：0x23cf8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023cf8(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x14) == 0 || param_2 == (int *)0x0) {
    return 0;
  }
  *param_2 = *(int *)(param_1 + 0xc) - *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  return 1;
}
