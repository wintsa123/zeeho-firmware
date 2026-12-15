// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 puts、snprintf、strlen、FUN_00015138、printf，使用字符串 "Not connected to wpa_supplicant - command dro…"，并访问全局量 DAT_000321e8，根据条件分支处理。
// 名称：FUN_00011cc4
// 地址：0x11cc4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00011cc4(undefined4 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_101c;
  char acStack_1018 [4095];
  undefined1 local_19;

  if (DAT_000321e8 == 0) {
    puts("Not connected to wpa_supplicant - command dropped.");
  }
  else {
    if (DAT_000321ec != (char *)0x0) {
      snprintf(acStack_1018,0x1000,"IFNAME=%s %s",DAT_000321ec,param_2);
      local_19 = 0;
      param_2 = acStack_1018;
    }
    local_101c = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00015138(param_1,param_2,sVar1,acStack_1018,&local_101c,&LAB_00011c6c_1);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (-1 < iVar2) {
      if (param_3 != 0) {
        acStack_1018[local_101c] = '\0';
        printf("%s",acStack_1018);
        if (((DAT_000321e4 != 0) && (local_101c != 0)) && (acStack_1018[local_101c + -1] != '\n')) {
          putchar(10);
          return 0;
        }
      }
      return 0;
    }
    printf("\'%s\' command failed.\n",param_2);
  }
  return 0xffffffff;
}
