// 功能：实现 gcoOS_CacheFlush：复制、移动或整理数据；调用 FUN_00036dfc，返回处理结果。
// 名称：gcoOS_CacheFlush
// 地址：0x37224
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_CacheFlush(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_00036dfc(param_2,param_3,param_4,3,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
