// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000202d4，返回处理结果。
// 名称：FUN_00020514
// 地址：0x20514
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020514(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,param_2);
  return param_1;
}
