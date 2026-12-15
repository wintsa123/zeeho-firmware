// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986e0，根据条件分支处理，返回处理结果。
// 名称：FUN_0009740a
// 地址：0x9740a
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009740a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_000986e0(param_1,3,param_3,param_4,param_4);
  if ((int)(uVar1 << 0x14) < 0) {
    FUN_000986e0(param_1,4,uVar1 & 0xfffff7ff,uVar1 << 0x14,param_4);
  }
  return uVar1;
}
