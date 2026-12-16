// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DNSServiceRegister、FUN_0003345c、FUN_0003cd9c、FUN_00036cc8、FUN_00035cc8，使用字符串 "regservice_callback: srs is NULL %d"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000398f8
// 地址：0x398f8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000398f8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_30;
  undefined1 local_2c;
  undefined3 local_2b;
  undefined5 uStack_28;
  undefined3 uStack_23;

  if (param_2 == 0) {
    pcVar3 = "regservice_callback: srs is NULL %d";
  }
  else {
    iVar6 = *(int *)(param_2 + 4);
    if (iVar6 != 0) {
      bVar1 = false;
      if ((*(int *)(iVar6 + 4) != 0) &&
         (bVar1 = false, *(char *)(*(int *)(iVar6 + 4) + 0x5cf) != '\0')) {
        bVar1 = *(char *)(iVar6 + 0xe) == '\0';
      }
      if (DAT_0007ad18 != 0) {
        if (param_3 == 0) {
          pcVar3 = "%s DNSServiceRegister(%##s, %u) REGISTERED";
        }
        else if (param_3 == -0x10100) {
          pcVar3 = "%s DNSServiceRegister(%##s, %u) DEREGISTERED";
        }
        else if (param_3 == -0x1000c) {
          pcVar3 = "%s DNSServiceRegister(%##s, %u) NAME CONFLICT";
        }
        else {
          pcVar3 = "%s DNSServiceRegister(%##s, %u) %s %d";
        }
        local_30 = 0x3a2d2d2d;
        local_2c = 0;
        local_2b = 0;
        uStack_28 = 0;
        uStack_23 = 0;
        if ((*(int *)(iVar6 + 4) == 0) ||
           (FUN_0003345c(&local_30,0x10,&DAT_0004f3b2,*(undefined4 *)(*(int *)(iVar6 + 4) + 8)),
           DAT_0007ad18 != 0)) {
          pcVar4 = "suppressed error";
          if (!bVar1) {
            pcVar4 = "CALLBACK";
          }
          FUN_0003cd9c(1,pcVar3,&local_30,*(undefined4 *)(param_2 + 0x748),
                       CONCAT11(*(undefined1 *)(*(int *)(param_2 + 0x74c) + 8),
                                *(undefined1 *)(*(int *)(param_2 + 0x74c) + 9)),pcVar4,param_3);
        }
      }
      iVar2 = *(int *)(iVar6 + 4);
      if (iVar2 == 0) {
        if (param_3 != -0x10100) {
          pcVar3 = "regservice_callback: instance->request is NULL %d";
          goto LAB_0003990a;
        }
      }
      else {
        if (param_3 == 0) {
          if (*(char *)(iVar2 + 0x6d2) != '\0') {
            *(undefined1 *)(param_2 + 0x69) = 1;
            *(undefined1 *)(param_2 + 0x3ed) = 1;
            *(undefined1 *)(param_2 + 0x771) = 1;
            *(undefined1 *)(param_2 + 0xaf5) = 1;
            for (piVar5 = *(int **)(iVar6 + 0x11c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              *(undefined1 *)((int)piVar5 + 0x51) = 1;
            }
          }
          iVar2 = FUN_00036cc8(*(undefined4 *)(param_2 + 0x748),*(undefined4 *)(param_2 + 0x744),
                               *(undefined4 *)(iVar6 + 4),&local_30,0x41,2,0);
          if (iVar2 == 0) {
            FUN_00035cc8(*(undefined4 *)(iVar6 + 4),local_30);
            *(undefined1 *)(iVar6 + 0xd) = 1;
          }
          else {
            FUN_0003cd9c(0,"%3d: regservice_callback: %##s is not valid DNS-SD SRV name",
                         *(undefined4 *)(*(int *)(iVar6 + 4) + 8),*(undefined4 *)(param_2 + 0x748));
          }
          if (*(char *)(*(int *)(iVar6 + 4) + 0x6d0) == '\0') {
            return;
          }
          iVar6 = FUN_0003988c(param_1,param_2);
          if (iVar6 == 0) {
            FUN_00011934(param_1,0);
            return;
          }
          return;
        }
        if (param_3 == -0x10100) {
          if (*(char *)(iVar6 + 0xc) != '\0') {
            FUN_00036af4(iVar6);
            *(undefined1 *)(iVar6 + 0xc) = 0;
            param_3 = FUN_0001c630(param_1,param_2,*(int *)(iVar6 + 4) + 0x9e);
            if (param_3 == 0) {
              return;
            }
            pcVar3 = "ERROR: regservice_callback - RenameAndReregisterService returned %d";
            goto LAB_0003990a;
          }
        }
        else {
          if (param_3 != -0x1000c) {
            if (bVar1) {
              return;
            }
            iVar2 = FUN_00036cc8(*(undefined4 *)(param_2 + 0x748),*(undefined4 *)(param_2 + 0x744),
                                 iVar2,&local_30,0x41,2,param_3);
            if (iVar2 == 0) {
              FUN_00035cc8(*(undefined4 *)(iVar6 + 4),local_30);
              *(undefined1 *)(iVar6 + 0xd) = 1;
              return;
            }
            FUN_0003cd9c(0,"%3d: regservice_callback: %##s is not valid DNS-SD SRV name",
                         *(undefined4 *)(*(int *)(iVar6 + 4) + 8),*(undefined4 *)(param_2 + 0x748));
            return;
          }
          if (*(char *)(iVar2 + 0x6d1) != '\0') {
            FUN_00036af4(iVar6);
            if ((*(char *)(*(int *)(iVar6 + 4) + 0x6d0) != '\0') &&
               (iVar2 = FUN_0003988c(param_1,param_2), iVar2 == 0)) {
              FUN_00031a2c(param_1 + 0x1a60,1);
              FUN_000264d0(param_1);
              return;
            }
            if (*(char *)(iVar6 + 0xd) != '\0') {
              FUN_00036d94(param_2);
            }
            FUN_0001c630(param_1,param_2,0);
            return;
          }
          if (!bVar1) {
            iVar2 = FUN_00036cc8(*(undefined4 *)(param_2 + 0x748),*(undefined4 *)(param_2 + 0x744),
                                 iVar2,&local_30,0x41,2,0xfffefff4);
            if (iVar2 == 0) {
              FUN_00035cc8(*(undefined4 *)(iVar6 + 4),local_30);
              *(undefined1 *)(iVar6 + 0xd) = 1;
            }
            else {
              FUN_0003cd9c(0,"%3d: regservice_callback: %##s is not valid DNS-SD SRV name",
                           *(undefined4 *)(*(int *)(iVar6 + 4) + 8),*(undefined4 *)(param_2 + 0x748)
                          );
            }
          }
        }
      }
      FUN_00036b80(iVar6);
      return;
    }
    pcVar3 = "regservice_callback: srs->ServiceContext is NULL %d";
  }
LAB_0003990a:
  FUN_0003cd9c(0,pcVar3,param_3);
  return;
}
