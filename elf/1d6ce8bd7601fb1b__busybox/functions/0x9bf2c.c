// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008a168、coprocessor_movefromRt、software_interrupt、FUN_000850cc、FUN_0009beec，返回处理结果。
// 名称：FUN_0009bf2c
// 地址：0x9bf2c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bf2c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_88 [128];

  FUN_0008a168(auStack_88);
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  software_interrupt(0);
  uVar1 = FUN_000850cc(*(undefined4 *)(iVar2 + -0x5c),param_1);
  FUN_0009beec(auStack_88);
  return uVar1;
}
