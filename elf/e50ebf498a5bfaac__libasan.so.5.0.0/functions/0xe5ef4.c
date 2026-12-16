// 功能：将调用转发给外部函数 sleep。
// 名称：sleep
// 地址：0xe5ef4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}
