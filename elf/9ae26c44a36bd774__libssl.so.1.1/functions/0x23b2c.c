// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023b2c
// 地址：0x23b2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023b2c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = param_2;
  }
  return iVar1 != 0;
}
