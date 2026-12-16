// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009675c，根据条件分支处理，返回处理结果。
// 名称：FUN_0009677c
// 地址：0x9677c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009677c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ushort local_2c [20];

  uVar1 = FUN_0009675c(param_1,1,param_2,3,local_2c);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)local_2c[0];
  }
  return uVar1;
}
