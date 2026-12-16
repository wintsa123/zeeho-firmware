// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_000dac4c，使用字符串 "proxyarp_wifi"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dad00
// 地址：0xdad00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dad00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *param4;
  char acStack_88 [128];

  if (param_2 == 0) {
    param4 = "proxyarp_wifi";
  }
  else {
    if (param_2 != 1) {
      return -0x16;
    }
    param4 = "hairpin_mode";
  }
  snprintf(acStack_88,0x80,"/sys/class/net/%s/brport/%s",(char *)(param_1 + 0x18),param4);
  iVar1 = FUN_000dac4c(acStack_88,param_3);
  return -(uint)(iVar1 != 0);
}
