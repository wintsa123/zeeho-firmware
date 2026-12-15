// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、strcmp、strcpy、strcasecmp、snprintf，使用字符串 "version"，并访问全局量 LAB_00143f60，根据条件分支处理。
// 名称：FUN_000b9a78
// 地址：0xb9a78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000b9a78(int *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  FUN_000204c8(2,&LAB_00143f60,param_2,param_4,param_1,param_2);
  iVar1 = strcmp(param_2,"version");
  if (iVar1 == 0) {
    strcpy(param_3,"2.10-rtw-9-g422792039");
    uVar2 = 0x15;
  }
  else {
    iVar1 = strcasecmp(param_2,"max_command_len");
    if (iVar1 == 0) {
      snprintf(param_3,0x1000,"%u",0x2000);
      uVar2 = 4;
    }
    else {
      iVar1 = strcasecmp(param_2,"country");
      if (iVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_1[0x33] + 0x98);
        if ((uVar2 != 0) && (uVar3 = (uint)*(byte *)(param_1[0x33] + 0x99), uVar3 != 0)) {
          snprintf(param_3,0x1000,"%c%c",uVar2,uVar3);
          return 2;
        }
      }
      else {
        iVar1 = strcasecmp(param_2,"wifi_display");
        if (iVar1 == 0) {
          iVar4 = *param_1;
          iVar1 = 0;
          if ((*(int *)(iVar4 + 0x60) != 0) && (*(int *)(iVar4 + 0x90) == 0)) {
            iVar1 = *(int *)(iVar4 + 0xbc);
          }
          uVar2 = snprintf(param_3,0x1000,"%d",iVar1);
        }
        else {
          iVar1 = strcmp(param_2,"tls_library");
          if (iVar1 == 0) {
            uVar2 = FUN_000b034c(param_3,0x1000);
          }
          else {
            uVar2 = FUN_0001dd74(param_2,param_1[0x33],param_3,0x1000);
          }
        }
        if (uVar2 < 0x1000) {
          return uVar2;
        }
      }
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
