// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、atoi、strstr、FUN_0001f814、FUN_0001c8f8，使用字符串 "persistent="，并访问全局量 LAB_000b6b40，根据条件分支处理。
// 名称：FUN_000b6930
// 地址：0xb6930
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6930(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int local_4c;
  int local_48;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];

  iVar1 = strncmp(param_2,"persistent=",0xb);
  if (iVar1 == 0) {
    param_2 = param_2 + 0xb;
    pcVar2 = (char *)atoi(param_2);
    pcVar3 = strstr(param_2," peer=");
    puVar10 = (undefined1 *)0x0;
    if (pcVar3 != (char *)0x0) {
      iVar1 = FUN_0001f814(pcVar3 + 6,auStack_30);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      puVar10 = auStack_30;
    }
    iVar1 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc),pcVar2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x238) == 2)) {
      pcVar3 = strstr(param_2," freq=");
      if (pcVar3 == (char *)0x0) {
        local_4c = 0;
      }
      else {
        local_4c = atoi(pcVar3 + 6);
        if (local_4c < 1) {
          return 0xffffffff;
        }
      }
      pcVar3 = strstr(param_2," pref=");
      if (pcVar3 == (char *)0x0) {
        local_48 = 0;
      }
      else {
        local_48 = atoi(pcVar3 + 6);
        if (local_48 < 1) {
          return 0xffffffff;
        }
      }
      pcVar3 = strstr(param_2," vht");
      if (pcVar3 == (char *)0x0) {
        iVar11 = 0;
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x260) != 0) {
          iVar11 = 1;
        }
      }
      else {
        iVar11 = 1;
      }
      pcVar3 = strstr(param_2," ht40");
      if (pcVar3 == (char *)0x0) {
        if (iVar11 == 0 && *(int *)(*(int *)(param_1 + 0xcc) + 0x25c) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
      }
      else {
        uVar8 = 1;
      }
      pcVar3 = strstr(param_2," he");
      if (pcVar3 == (char *)0x0) {
        uVar9 = 0;
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x268) != 0) {
          uVar9 = 1;
        }
      }
      else {
        uVar9 = 1;
      }
      pcVar3 = strstr(param_2," edmg");
      if (pcVar3 == (char *)0x0) {
        uVar12 = 0;
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x264) != 0) {
          uVar12 = 1;
        }
      }
      else {
        uVar12 = 1;
      }
      pcVar3 = strstr(param_2,"freq2=");
      iVar4 = 0;
      if (pcVar3 != (char *)0x0) {
        iVar4 = atoi(pcVar3 + 6);
      }
      pcVar3 = strstr(param_2," max_oper_chwidth=");
      iVar5 = 0;
      if (pcVar3 != (char *)0x0) {
        iVar5 = atoi(pcVar3 + 0x12);
      }
      iVar6 = FUN_000b6740(iVar5,iVar4);
      if (iVar6 < 0) {
        return 0xffffffff;
      }
      pcVar3 = strstr(param_2," allow_6ghz");
      if (pcVar3 == (char *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
        if (iVar5 == 0x28) {
          iVar6 = 8;
        }
      }
      uVar8 = FUN_0004e6ce(param_1,puVar10,iVar1,0,local_4c,iVar4,uVar8,iVar11,iVar6,local_48,uVar9,
                           uVar12,uVar7);
      return uVar8;
    }
    pcVar3 = "CTRL_IFACE: Could not find SSID id=%d for persistent P2P group";
  }
  else {
    iVar1 = strncmp(param_2,"group=",6);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    pcVar3 = strstr(param_2 + 6," peer=");
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    pcVar2 = pcVar3 + 6;
    *pcVar3 = '\0';
    iVar1 = FUN_0001f814(pcVar2,auStack_38);
    if (iVar1 == 0) {
      pcVar3 = strstr(pcVar2," allow_6ghz");
      pcVar2 = strstr(pcVar2," go_dev_addr=");
      puVar10 = (undefined1 *)0x0;
      if (pcVar2 == (char *)0x0) {
LAB_000b6b40:
        uVar8 = FUN_00050598(param_1,param_2 + 6,auStack_38,puVar10,pcVar3 != (char *)0x0);
        return uVar8;
      }
      pcVar2 = pcVar2 + 0xd;
      iVar1 = FUN_0001f814(pcVar2,auStack_30);
      if (iVar1 == 0) {
        puVar10 = auStack_30;
        goto LAB_000b6b40;
      }
    }
    pcVar3 = "P2P: Invalid MAC address \'%s\'";
  }
  FUN_000204c8(2,pcVar3,pcVar2);
  return 0xffffffff;
}
