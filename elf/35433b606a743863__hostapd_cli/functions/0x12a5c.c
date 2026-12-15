// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001295c、strdup、free、strlen、malloc，使用字符串 "%s/%s"，并访问全局量 DAT_0002a1a4，根据条件分支处理。
// 名称：FUN_00012a5c
// 地址：0x12a5c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012a5c(char *param_1)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  char *param0;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char local_80 [32];
  char acStack_60 [68];

  FUN_0001295c();
  if (param_1 != (char *)0x0) {
    __s = strdup(param_1);
    free(DAT_0002a1a4);
    pcVar1 = DAT_0002a164;
    DAT_0002a1a4 = __s;
    if (__s != (char *)0x0) {
      sVar2 = strlen(DAT_0002a164);
      sVar3 = strlen(__s);
      sVar2 = sVar2 + sVar3 + 2;
      param0 = malloc(sVar2);
      if (param0 == (char *)0x0) {
        DAT_0002a194 = 0;
      }
      else {
        snprintf(param0,sVar2,"%s/%s",pcVar1,__s);
        pcVar1 = DAT_0002a1b0;
        if (((DAT_0002a1b0 == (char *)0x0) || (*DAT_0002a1b0 == '\0')) ||
           (iVar4 = access(DAT_0002a1b0,0), -1 < iVar4)) {
          iVar4 = FUN_0001307c(param0,pcVar1);
          DAT_0002a194 = iVar4;
          free(param0);
          if (iVar4 != 0) {
            if ((DAT_0002a19c == 0) && (DAT_0002a1a0 == 0)) {
              return 0;
            }
            iVar4 = FUN_000133dc(iVar4);
            if (iVar4 != 0) {
              puts("Warning: Failed to attach to hostapd.");
              return 0;
            }
            DAT_0002a1ac = 1;
            if ((DAT_0002a194 != 0) && (DAT_0002a19c != 0)) {
              uVar5 = FUN_0001348e();
              iVar4 = FUN_00013e84(uVar5,&LAB_00013068_1,0,0);
              DAT_0002a1a8 = (uint)(iVar4 == 0);
            }
            iVar4 = DAT_0002a194;
            if (DAT_0002a194 == 0) {
              return 0;
            }
            if (DAT_0002a19c == 0) {
              return 0;
            }
            FUN_00013938(&PTR_LOOP_0002a15c);
            iVar6 = FUN_00012988(iVar4,"STA-FIRST",local_80,0);
            while (iVar6 == 0) {
              if (local_80[0] != '\0') {
                FUN_00013a08(&PTR_LOOP_0002a15c,local_80);
              }
              snprintf(acStack_60,0x40,"STA-NEXT %s",local_80);
              iVar6 = FUN_00012988(iVar4,acStack_60,local_80,0);
            }
            return 0;
          }
        }
        else {
          perror(pcVar1);
          free(param0);
          DAT_0002a194 = 0;
        }
      }
    }
  }
  return 0xffffffff;
}
