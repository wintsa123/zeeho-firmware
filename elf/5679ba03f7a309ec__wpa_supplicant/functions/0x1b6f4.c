// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 inet_ntop、snprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b6f4
// 地址：0x1b6f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001b6f4(char *param_1,int param_2,int param_3,char *param_4,size_t param_5,int param_6)

{
  char *pcVar1;
  uint uVar2;
  char acStack_28 [16];

  if ((void *)(param_2 + param_3) != (void *)0x0) {
    pcVar1 = inet_ntop(2,(void *)(param_2 + param_3),acStack_28,0x10);
    if (pcVar1 != (char *)0x0) {
      if (param_6 == 0) {
        uVar2 = snprintf(param_4,param_5,"%s",acStack_28);
      }
      else {
        uVar2 = snprintf(param_4,param_5,"%s=%s\n",param_1,acStack_28);
      }
      if ((-1 < (int)uVar2) && (uVar2 < param_5)) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}
