// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001279e、putchar、puts、printf、qualified，使用字符串 "; To direct clients to browse a different dom…"，并访问全局量 DAT_0002a148，根据条件分支处理。
// 名称：FUN_0001283c
// 地址：0x1283c
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_0001283c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 char *param_6,undefined2 param_7,ushort param_8,byte *param_9,void *param_10)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  char acStack_80c [1009];
  undefined1 auStack_41b [3];
  char acStack_418 [1009];
  undefined1 auStack_27 [3];
  undefined4 local_24;
  undefined2 local_20;
  byte *local_1c;
  byte *local_18;
  ushort local_12;

  local_20 = param_7;
  uVar1 = local_20;
  local_20._0_1_ = (undefined1)param_7;
  local_20._1_1_ = (undefined1)((ushort)param_7 >> 8);
  local_12 = CONCAT11((undefined1)local_20,local_20._1_1_);
  local_24 = param_5;
  local_18 = param_9 + param_8;
  local_20 = uVar1;
  if (param_4 == 0) {
    iVar2 = FUN_0001279e(acStack_418,auStack_27,&local_24,3,0,param_3);
    if (iVar2 == 0) {
      local_24 = param_5;
      iVar2 = FUN_0001279e(acStack_80c,auStack_41b,&local_24,1,param_4,param_3);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0001279e(acStack_80c,auStack_41b,&local_24,2,param_4,param_3), iVar2 == 0)) {
        iVar2 = DAT_0002a148 + 1;
        bVar3 = DAT_0002a148 == 0;
        DAT_0002a148 = iVar2;
        if (bVar3) {
          putchar(10);
          puts(
              "; To direct clients to browse a different domain, substitute that domain in place of \'@\'"
              );
          printf("%-47s PTR     %s\n","lb._dns-sd._udp","@");
          putchar(10);
          puts(
              "; In the list of services below, the SRV records will typically reference dot-local Multicast DNS names."
              );
          puts(
              "; When transferring this zone file data to your unicast DNS server, you\'ll need to replace those dot-local"
              );
          puts(
              "; names with the correct fully-qualified (unicast) domain name of the target host offering the service."
              );
        }
        putchar(10);
        printf("%-47s PTR     %s\n",acStack_80c,acStack_418);
        printf("%-47s SRV     0 0 %d %s ; Replace with unicast FQDN of target host\n",acStack_418,
               (uint)local_12,param_6);
        printf("%-47s TXT    ",acStack_418);
        while (param_9 < local_18) {
          local_1c = param_9 + *param_9 + 1;
          printf(" \"");
          while (param_9 = param_9 + 1, param_9 < local_1c) {
            if ((*param_9 == 0x5c) || (*param_9 == 0x22)) {
              putchar(0x5c);
            }
            putchar((uint)*param_9);
          }
          putchar(0x22);
        }
        putchar(10);
        DNSServiceRefDeallocate(param_1);
        free(param_10);
        if ((param_2 & 1) == 0) {
          fflush(stdout);
        }
      }
    }
  }
  else {
    printf("Error code %d\n",param_4);
  }
  return;
}
