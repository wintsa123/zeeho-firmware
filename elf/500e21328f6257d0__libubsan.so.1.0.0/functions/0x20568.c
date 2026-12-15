// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000202d4，根据条件分支处理，返回处理结果。
// 名称：FUN_00020568
// 地址：0x20568
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020568(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [44];
  undefined4 local_a4;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,auStack_d0);
  uVar1 = 0xffffffff;
  if (param_1 == 0) {
    uVar1 = local_a4;
  }
  return uVar1;
}
