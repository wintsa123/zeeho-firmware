// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000179d8、strncmp、strchr、memcpy、FUN_0001692c，使用字符串 "IFNAME="，并访问全局量 DAT_000321f0，根据条件分支处理。
// 名称：FUN_00012c74
// 地址：0x12c74
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00012c74(char *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *__nptr;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *__s;
  undefined1 auStack_84 [104];

  puVar4 = DAT_000321f0;
  iVar2 = FUN_000179d8();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = strncmp(param_1,"IFNAME=",7);
  if (iVar2 == 0) {
    __s = param_1 + 7;
    pcVar3 = strchr(__s,0x20);
    if ((pcVar3 != (char *)0x0) && ((uint)((int)pcVar3 - (int)param_1) < 100)) {
      puVar4 = auStack_84;
      memcpy(auStack_84,__s,(int)pcVar3 - (int)__s);
      auStack_84[(int)pcVar3 - (int)__s] = 0;
      param_1 = pcVar3 + 1;
    }
  }
  if ((*param_1 == '<') && (pcVar3 = strchr(param_1,0x3e), pcVar3 != (char *)0x0)) {
    param_1 = pcVar3 + 1;
  }
  iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-CONNECTED ");
  if (iVar2 == 0) {
    iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-DISCONNECTED ");
    if (iVar2 == 0) {
      iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-STARTED-CHANNEL-SWITCH ");
      if (((((iVar2 != 0) || (iVar2 = FUN_0001692c(param_1,"AP-ENABLED "), iVar2 != 0)) ||
           (iVar2 = FUN_0001692c(param_1,"AP-DISABLED "), iVar2 != 0)) ||
          ((iVar2 = FUN_0001692c(param_1,"MESH-GROUP-STARTED "), iVar2 != 0 ||
           (iVar2 = FUN_0001692c(param_1,"MESH-GROUP-REMOVED "), iVar2 != 0)))) ||
         ((iVar2 = FUN_0001692c(param_1,"MESH-PEER-CONNECTED "), iVar2 != 0 ||
          (iVar2 = FUN_0001692c(param_1,"MESH-PEER-DISCONNECTED "), iVar2 != 0)))) {
        puVar4 = DAT_000321f0;
        goto LAB_00012d2c;
      }
      iVar2 = FUN_0001692c(param_1,"P2P-GROUP-STARTED ");
      if (((((iVar2 == 0) && (iVar2 = FUN_0001692c(param_1,"P2P-GROUP-REMOVED "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"P2P-CROSS-CONNECT-ENABLE "), iVar2 == 0)) &&
          (((((iVar2 = FUN_0001692c(param_1,"P2P-CROSS-CONNECT-DISABLE "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"P2P-GO-NEG-FAILURE "), iVar2 == 0)) &&
             (iVar2 = FUN_0001692c(param_1,"WPS-SUCCESS "), iVar2 == 0)) &&
            ((iVar2 = FUN_0001692c(param_1,"WPS-PBC-ACTIVE "), iVar2 == 0 &&
             (iVar2 = FUN_0001692c(param_1,"WPS-OVERLAP-DETECTED "), iVar2 == 0)))) &&
           (((iVar2 = FUN_0001692c(param_1,"WPS-PIN-ACTIVE "), iVar2 == 0 &&
             ((iVar2 = FUN_0001692c(param_1,"WPS-CANCEL "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"WPS-TIMEOUT "), iVar2 == 0)))) &&
            (iVar2 = FUN_0001692c(param_1,"WPS-FAIL "), iVar2 == 0)))))) &&
         ((((iVar2 = FUN_0001692c(param_1,"AP-STA-CONNECTED "), iVar2 == 0 &&
            (iVar2 = FUN_0001692c(param_1,"AP-STA-DISCONNECTED "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"ESS-DISASSOC-IMMINENT "), iVar2 == 0)) &&
          (((iVar2 = FUN_0001692c(param_1,"HS20-SUBSCRIPTION-REMEDIATION "), iVar2 == 0 &&
            (iVar2 = FUN_0001692c(param_1,"HS20-DEAUTH-IMMINENT-NOTICE "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"HS20-T-C-ACCEPTANCE "), iVar2 == 0)))))) {
        iVar2 = FUN_0001692c(param_1,"DPP-CONF-RECEIVED ");
        if (((iVar2 == 0) && (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-AKM "), iVar2 == 0)) &&
           ((iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-SSID "), iVar2 == 0 &&
            ((((iVar2 = FUN_0001692c(param_1,"DPP-CONNECTOR "), iVar2 == 0 &&
               (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-PASS "), iVar2 == 0)) &&
              (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-PSK "), iVar2 == 0)) &&
             ((iVar2 = FUN_0001692c(param_1,"DPP-C-SIGN-KEY "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"DPP-NET-ACCESS-KEY "), iVar2 == 0)))))))) {
          iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-TERMINATING ");
          if (iVar2 == 0) {
            return;
          }
          puts("wpa_supplicant is terminating - stop monitoring");
          if (DAT_000321dc == 0) {
            DAT_000321e0 = 1;
            return;
          }
          return;
        }
        goto LAB_00012d2c;
      }
    }
    else {
      if (DAT_00032184 == 0) {
        return;
      }
      param_1 = "DISCONNECTED";
      DAT_00032184 = 0;
    }
  }
  else {
    unsetenv("WPA_ID");
    unsetenv("WPA_ID_STR");
    unsetenv("WPA_CTRL_DIR");
    pcVar3 = strstr(param_1,"[id=");
    if ((pcVar3 == (char *)0x0) || (__nptr = (byte *)strdup(pcVar3 + 4), __nptr == (byte *)0x0)) {
      iVar2 = -1;
    }
    else {
      pbVar7 = __nptr;
      do {
        pbVar5 = pbVar7;
        pbVar7 = pbVar5 + 1;
      } while ((*pbVar5 & 0xdf) != 0);
      *pbVar5 = *pbVar5 & 0xdf;
      iVar2 = atoi((char *)__nptr);
      setenv("WPA_ID",(char *)__nptr,1);
      do {
        bVar1 = *pbVar7;
        pbVar5 = pbVar7;
        if (bVar1 == 0) break;
        pbVar5 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0x3d);
      pbVar7 = pbVar5;
      do {
        pbVar6 = pbVar7;
        if (*pbVar6 == 0) break;
        pbVar7 = pbVar6 + 1;
      } while (*pbVar6 != 0x5d);
      *pbVar6 = 0;
      setenv("WPA_ID_STR",(char *)pbVar5,1);
      free(__nptr);
    }
    setenv("WPA_CTRL_DIR",DAT_00032180,1);
    if ((0 < DAT_00032184) && (DAT_000321f4 == iVar2)) {
      return;
    }
    param_1 = "CONNECTED";
    DAT_00032184 = 1;
    DAT_000321f4 = iVar2;
  }
LAB_00012d2c:
  FUN_00012c10(DAT_000321f8,puVar4,param_1);
  return;
}
