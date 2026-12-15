// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN_00033698、printf、hexdump、putchar，使用字符串 "%s - hexdump(len=%lu):"，并访问全局量 DAT_000cf808，根据条件分支处理。
// 名称：FUN_000337d8
// 地址：0x337d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033682) */

void FUN_000337d8(int param_1,char *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;

  if ((param_1 < DAT_000cf808) || (FUN_00033698(), DAT_000d02d8 != 0)) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4);
  if (param_3 == (byte *)0x0) {
    printf(" [NULL]");
  }
  else {
    pbVar1 = param_3 + param_4;
    for (; param_3 != pbVar1; param_3 = param_3 + 1) {
      printf(" %02x",(uint)*param_3);
    }
  }
  putchar(10);
  return;
}
