// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_000310a8、memcpy、FUN_0003345c、FUN_0002851e，使用字符串 "mDNS_SetSecretForDomain: ERROR: info %p b64ke…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002ccdc
// 地址：0x2ccdc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002ccdc(int param_1,undefined4 *param_2,void *param_3,void *param_4,undefined1 *param_5,
            void *param_6,undefined2 *param_7,char param_8)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  if ((param_2 == (undefined4 *)0x0) || (param_5 == (undefined1 *)0x0)) {
    FUN_0003cd9c(0,"mDNS_SetSecretForDomain: ERROR: info %p b64keydata %p",param_2,param_5);
  }
  else {
    if (DAT_0007ad18 != 0) {
      pcVar3 = " AutoTunnel";
      if (param_8 == '\0') {
        pcVar3 = "";
      }
      FUN_0003cd9c(3,"mDNS_SetSecretForDomain: domain %##s key %##s%s",param_3,param_4,pcVar3);
    }
    *(char *)(param_2 + 2) = param_8;
    sVar1 = FUN_000310a8(param_3,(int)param_3 + 0x100);
    if (sVar1 < 0x101) {
      memcpy(param_2 + 0x46d,param_3,sVar1);
    }
    else {
      *(undefined1 *)(param_2 + 0x46d) = 0;
    }
    sVar1 = FUN_000310a8(param_4,(int)param_4 + 0x100);
    if (sVar1 < 0x101) {
      memcpy(param_2 + 0x4ad,param_4,sVar1);
    }
    else {
      *(undefined1 *)(param_2 + 0x4ad) = 0;
    }
    if ((param_6 == (void *)0x0) ||
       (sVar1 = FUN_000310a8(param_6,(int)param_6 + 0x100), 0x100 < sVar1)) {
      *(undefined1 *)(param_2 + 0x4ed) = 0;
    }
    else {
      memcpy(param_2 + 0x4ed,param_6,sVar1);
    }
    if (param_7 == (undefined2 *)0x0) {
      param_7 = &DAT_0004df24;
    }
    *(undefined2 *)(param_2 + 0x52d) = *param_7;
    FUN_0003345c((int)param_2 + 0x14b6,0x20,"%s",param_5);
    iVar2 = FUN_0002851e(param_2,param_5);
    if (-1 < iVar2) {
      param_2[1] = 0;
      puVar4 = *(undefined4 **)(param_1 + 0x21d8);
      puVar6 = (undefined4 *)(param_1 + 0x21d8);
      while( true ) {
        puVar5 = puVar4;
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined1 *)(param_2 + 4) = 0;
          *(undefined1 *)(param_2 + 0x61) = 0;
          *(undefined1 *)(param_2 + 0xe5) = 0;
          *(undefined1 *)(param_2 + 0x1c6) = 0;
          *(undefined1 *)(param_2 + 0x2a7) = 0;
          *(undefined1 *)(param_2 + 0x388) = 0;
          *(undefined1 *)(param_2 + 0x468) = 0;
          param_2[0x469] = 0;
          param_2[0x46a] = 0;
          param_2[0x46b] = 0;
          param_2[0x46c] = 0;
          *param_2 = 0;
          *puVar6 = param_2;
          for (puVar4 = *(undefined4 **)(param_1 + 0x2b4); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)*puVar4) {
            iVar2 = FUN_0002ccb8(param_1,puVar4);
            if (puVar4[0xe] != iVar2) {
              puVar4[0xe] = iVar2;
            }
          }
          return 0;
        }
        if (puVar5 == param_2) break;
        puVar4 = (undefined4 *)*puVar5;
        puVar6 = puVar5;
      }
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"mDNS_SetSecretForDomain: Domain %##s Already in list",puVar5 + 0x46d);
      }
      return 0xfffefff5;
    }
    if (DAT_0007ad18 == 0) {
      param_5 = &LAB_0004b0e6_1;
    }
    FUN_0003cd9c(0,
                 "mDNS_SetSecretForDomain: ERROR: Could not convert shared secret from base64: domain %##s key %##s %s"
                 ,param_3,param_4,param_5);
  }
  return 0xfffefffc;
}
