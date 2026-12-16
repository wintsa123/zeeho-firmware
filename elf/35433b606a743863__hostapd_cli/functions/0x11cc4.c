// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、FUN_00015000、FUN_000145c8、snprintf、FUN_0001396e，使用字符串 "AP-STA-CONNECTED"，并访问全局量 PTR_LOOP_0002a15c，根据条件分支处理。
// 名称：FUN_00011cc4
// 地址：0x11cc4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00011cc4(char *param_1)

{
  char *pcVar1;
  int iVar2;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];

  pcVar1 = strchr(param_1,0x3e);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 1;
    iVar2 = FUN_00015000(pcVar1,"AP-STA-CONNECTED ");
    if (iVar2 == 0) {
      iVar2 = FUN_00015000(pcVar1,"AP-STA-DISCONNECTED ");
      if ((iVar2 != 0) && (pcVar1 = strchr(pcVar1,0x20), pcVar1 != (char *)0x0)) {
        iVar2 = FUN_000145c8(pcVar1 + 1,&local_24);
        if (-1 < iVar2) {
          snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
                   (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
          FUN_0001396e(&PTR_LOOP_0002a15c,acStack_1c);
        }
        return;
      }
    }
    else {
      pcVar1 = strchr(pcVar1,0x20);
      if (pcVar1 != (char *)0x0) {
        FUN_00013a08(&PTR_LOOP_0002a15c,pcVar1 + 1);
        return;
      }
    }
  }
  return;
}
