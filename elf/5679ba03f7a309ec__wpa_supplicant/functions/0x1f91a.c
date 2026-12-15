// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:…"，并访问全局量 LAB_0001f98c，根据条件分支处理。
// 名称：FUN_0001f91a
// 地址：0x1f91a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001f91a(char *param_1,size_t param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = param_4 + -1;
  do {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 != 0xff) {
      uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:%02x:%02x:%02x"
                       ,(uint)*param_3,(uint)param_3[1],(uint)param_3[2],(uint)param_3[3],
                       (uint)param_3[4],(uint)param_3[5],(uint)*param_4,(uint)param_4[1],
                       (uint)param_4[2],(uint)param_4[3],(uint)param_4[4],(uint)param_4[5]);
      goto LAB_0001f98c;
    }
  } while (param_4 + 5 != pbVar2);
  uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*param_3,(uint)param_3[1],
                   (uint)param_3[2],(uint)param_3[3],(uint)param_3[4],(uint)param_3[5]);
LAB_0001f98c:
  if ((int)uVar1 < 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 <= uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
