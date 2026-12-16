// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001f814、strncmp、FUN_0001f8f2、FUN_000531ae、FUN_000532c0，使用字符串 "upnp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b7ba0
// 地址：0xb7ba0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b7ba0(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong param3;
  uint local_2c;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  char local_24;
  char local_23;

  pcVar7 = &local_28;
  iVar1 = FUN_0001f814(param_2,pcVar7);
  if (iVar1 == 0) {
    if (((((local_28 == '\0' && local_27 == '\0') && local_26 == '\0') && local_25 == '\0') &&
        local_24 == '\0') && local_23 == '\0') {
      pcVar7 = (char *)0x0;
    }
    if (*(char *)(param_2 + 0x11) == ' ') {
      pcVar8 = (char *)(param_2 + 0x12);
      iVar1 = strncmp(pcVar8,"upnp ",5);
      if (iVar1 == 0) {
        iVar1 = FUN_0001f8f2(param_2 + 0x17,&local_2c,1);
        if (iVar1 < 0) {
          return -1;
        }
        if (*(char *)(param_2 + 0x19) != ' ') {
          return -1;
        }
        param3 = FUN_000531ae(param_1,pcVar7,local_2c & 0xff,param_2 + 0x1a);
      }
      else {
        iVar1 = strncmp(pcVar8,"wifi-display ",0xd);
        if (iVar1 == 0) {
          param3 = FUN_000532c0(param_1,pcVar7,param_2 + 0x1f);
        }
        else {
          iVar1 = strncmp(pcVar8,"asp ",4);
          if (iVar1 == 0) {
            iVar1 = __isoc99_sscanf((char *)(param_2 + 0x16),"%x",&local_2c);
            if (iVar1 != 1) {
              return -1;
            }
            if (0xff < local_2c) {
              return -1;
            }
            pcVar8 = strchr((char *)(param_2 + 0x16),0x20);
            if (pcVar8 == (char *)0x0) {
              return -1;
            }
            if ((pcVar8[1] & 0xdfU) == 0) {
              return -1;
            }
            pcVar2 = strchr(pcVar8 + 1,0x20);
            if ((pcVar2 == (char *)0x0) || (*pcVar2 = '\0', (pcVar2[1] & 0xdfU) == 0)) {
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = pcVar2 + 1;
              sVar3 = strlen(pcVar2);
              uVar4 = FUN_00020116(pcVar2,sVar3,pcVar2,sVar3);
              if (0xff < uVar4) {
                return -1;
              }
            }
            param3 = FUN_0005321c(param_1,pcVar7,local_2c & 0xff,pcVar8 + 1,pcVar2);
          }
          else {
            sVar3 = strlen(pcVar8);
            if ((int)(sVar3 << 0x1f) < 0) {
              return -1;
            }
            uVar4 = sVar3 >> 1;
            iVar1 = FUN_00020e90(uVar4);
            if (iVar1 == 0) {
              return -1;
            }
            uVar5 = FUN_00020f7a(iVar1,uVar4);
            iVar6 = FUN_0001f8f2(pcVar8,uVar5,uVar4);
            if (iVar6 < 0) {
              FUN_00020f40(iVar1);
              return -1;
            }
            param3 = FUN_00053194(param_1,pcVar7,iVar1);
            FUN_00020f40(iVar1);
          }
        }
      }
      if (param3 != 0) {
        iVar1 = snprintf(param_3,0x1000,"%llx",param3);
        return iVar1;
      }
    }
  }
  return -1;
}
