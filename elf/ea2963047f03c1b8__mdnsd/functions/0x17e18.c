// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003345c、FUN_0003cd9c、FUN_00017da8、FUN_00030e0a、FUN_000129ba，使用字符串 "sleep proxy for %d records"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00017e18
// 地址：0x17e18
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00017e18(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_a8 [132];

  local_a8[0] = 0;
  if (*(char *)(param_1 + 0x27d) != '\0') {
    if (*(int *)(param_1 + 0x391c) != 0) {
      FUN_0003345c(local_a8,0x80,"sleep proxy for %d records");
      if (DAT_0007ad18 == 0) {
LAB_00017eca:
        uVar5 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x391c);
        pcVar3 = "mDNS_UpdateAllowSleep: Sleep disabled because we are proxying %d records";
LAB_00017ed2:
        uVar5 = 0;
        FUN_0003cd9c(3,pcVar3,iVar1);
      }
      goto LAB_00017e2e;
    }
    iVar1 = FUN_00017da8();
    if (iVar1 != 0) {
      for (puVar2 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
          puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)FUN_00030e0a(*puVar2)) {
        if (((*(char *)((int)puVar2 + 0x15f3) != '\0') && (*(char *)((int)puVar2 + 0x15f5) == '\0'))
           && (iVar1 = FUN_000129ba(puVar2[0x560]), iVar1 == 0)) {
          if (*(char *)(puVar2 + 0x57d) == '\0') {
            iVar1 = (int)puVar2 + 0x15b2;
            FUN_0003345c(local_a8,0x80,"%s does not support NetWake",iVar1);
            if (DAT_0007ad18 == 0) goto LAB_00017eca;
            pcVar3 = "mDNS_UpdateAllowSleep: Sleep disabled because %s does not support NetWake";
            goto LAB_00017ed2;
          }
          iVar1 = FUN_00015b00(param_1,puVar2 + 2,0,0);
          if (iVar1 == 0) {
            iVar1 = (int)puVar2 + 0x15b2;
            FUN_0003345c(local_a8,0x80,"No sleep proxy server on %s",iVar1);
            if (DAT_0007ad18 == 0) goto LAB_00017eca;
            pcVar3 = "mDNS_UpdateAllowSleep: Sleep disabled because %s has no sleep proxy server";
            goto LAB_00017ed2;
          }
          if (*(byte *)(param_1 + 0x2ad8) != 0) {
            iVar1 = *(int *)(iVar1 + 0x24);
            if (*(byte *)(iVar1 + 4) < 5) {
LAB_00017fcc:
              uVar4 = 1000000;
            }
            else {
              if (9 < *(byte *)(iVar1 + 5) - 0x30) goto LAB_00017fcc;
              if ((((9 < *(byte *)(iVar1 + 6) - 0x30) || (9 < *(byte *)(iVar1 + 8) - 0x30)) ||
                  (9 < *(byte *)(iVar1 + 9) - 0x30)) ||
                 (((10 < *(byte *)(iVar1 + 4) && (*(char *)(iVar1 + 7) == '-')) &&
                  ((*(int *)(iVar1 + 8) == 0x392d3939 && (*(int *)(iVar1 + 0xc) == 0x39392d39))))))
              goto LAB_00017fcc;
              uVar4 = (short)(ushort)*(byte *)(iVar1 + 0xb) * 10 +
                      (short)(ushort)*(byte *)(iVar1 + 9) * 100 +
                      (uint)*(byte *)(iVar1 + 8) * 1000 +
                      (uint)*(byte *)(iVar1 + 6) * 10000 +
                      (uint)*(byte *)(iVar1 + 5) * 100000 + (*(byte *)(iVar1 + 0xc) - 0x516150);
            }
            if ((uint)*(byte *)(param_1 + 0x2ad9) * 100 + (uint)*(byte *)(param_1 + 0x2ad8) * 10000
                + (uint)*(byte *)(param_1 + 0x2ada) <= uVar4) {
              iVar1 = (int)puVar2 + 0x15b2;
              FUN_0003345c(local_a8,0x80,"No sleep proxy server with better metric on %s",iVar1);
              if (DAT_0007ad18 == 0) goto LAB_00017eca;
              pcVar3 =
              "mDNS_UpdateAllowSleep: Sleep disabled because %s has no sleep proxy server with a better metric"
              ;
              goto LAB_00017ed2;
            }
          }
        }
      }
    }
  }
  uVar5 = 1;
LAB_00017e2e:
  FUN_00011c2e(param_1,uVar5,local_a8);
  return;
}
