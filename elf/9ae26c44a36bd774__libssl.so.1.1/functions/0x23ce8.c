// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023ce8
// 地址：0x23ce8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023ce8(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 1;
}
