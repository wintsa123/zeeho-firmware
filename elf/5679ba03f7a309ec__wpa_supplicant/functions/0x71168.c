// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0007320a、FUN_000204c8、FUN_0007494c、snprintf，使用字符串 "WPS: PIN needed for UUID-E %s"，并访问全局量 DAT_00143cf4，根据条件分支处理。
// 名称：FUN_00071168
// 地址：0x71168
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071168(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  char *param15;
  uint uVar8;
  char *param10;
  char *param11;
  char *param12;
  char *param14;
  char *param13;
  undefined1 auStack_1f8 [24];
  char acStack_1e0 [40];
  char acStack_1b8 [404];

  iVar7 = FUN_0007320a(param_2,acStack_1e0,0x28);
  if (iVar7 == 0) {
    FUN_000204c8(2,"WPS: PIN needed for UUID-E %s",acStack_1e0);
    param10 = *(char **)(param_3 + 8);
    bVar4 = *param_3;
    param11 = *(char **)(param_3 + 0xc);
    bVar5 = param_3[1];
    bVar6 = param_3[2];
    param12 = *(char **)(param_3 + 0x10);
    bVar1 = param_3[3];
    bVar2 = param_3[4];
    param13 = *(char **)(param_3 + 0x14);
    param14 = *(char **)(param_3 + 0x18);
    bVar3 = param_3[5];
    param15 = (char *)FUN_0007494c(param_3 + 0x1c,auStack_1f8,0x15);
    uVar8 = snprintf(acStack_1b8,400,
                     "WPS-EVENT-PIN-NEEDED %s %02x:%02x:%02x:%02x:%02x:%02x [%s|%s|%s|%s|%s|%s]",
                     acStack_1e0,(uint)bVar4,(uint)bVar5,(uint)bVar6,(uint)bVar1,(uint)bVar2,
                     (uint)bVar3,param10,param11,param12,param13,param14,param15);
    if (uVar8 < 400) {
      FUN_000204c8(3,&DAT_00143cf4,acStack_1b8);
    }
  }
  return;
}
