// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00033f96、printf，使用字符串 "%ld.%06u:"，并访问全局量 DAT_000d02d4，根据条件分支处理。
// 名称：FUN_00033698
// 地址：0x33698
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033698(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;

  if ((DAT_000d02d4 != 0) &&
     (local_10 = param_1, uStack_c = param_2, FUN_00033f96(&local_10), DAT_000d02d8 == 0)) {
    printf("%ld.%06u: ",local_10,uStack_c);
  }
  return;
}
