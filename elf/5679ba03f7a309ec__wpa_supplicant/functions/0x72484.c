// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024f92、Registrar、FUN_000204c8、FUN_0007203c、FUN_0007108c，使用字符串 "WPS: Reject request to start Registrar(as sta…"，并访问全局量 LAB_000724aa，根据条件分支处理。
// 名称：FUN_00072484
// 地址：0x72484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00072484(int param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  int iVar1;
  void *__dest;
  char *pcVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  int local_100;
  char local_fc [52];
  char acStack_c8 [172];

  uVar4 = (uint)param_5;
  FUN_00024f92(param_1 + 0x348);
  local_100 = 0;
  if (*(int *)(param_1 + 0xa74) != 0) {
    pcVar2 = "WPS: Reject request to start Registrar(as station) operation while AP mode is enabled"
    ;
LAB_000724aa:
    FUN_000204c8(2,pcVar2);
    return -1;
  }
  FUN_0007203c(param_1);
  if ((param_2 != 0) && (iVar1 = FUN_0007108c(param_2), iVar1 != 0)) {
    param_2 = 0;
  }
  iVar1 = FUN_00071f8e(param_1,0,param_2);
  if (iVar1 == 0) {
    pcVar2 = "WPS: Could not add network";
    goto LAB_000724aa;
  }
  *(int *)(iVar1 + 0x2b8) = param_4;
  *(undefined4 *)(iVar1 + 0x2c0) = 1;
  if (param_4 == 0) {
    *(undefined4 *)(iVar1 + 0x234) = 2;
  }
  local_fc[0] = '\0';
  if (((param_4 != 0) && (*(int *)(param_1 + 0xac8) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xac8) + 0x44) != 0)) {
    free(*(void **)(iVar1 + 0x10));
    __dest = (void *)FUN_000252ba(*(int *)(*(int *)(param_1 + 0xac8) + 0x44) + 1);
    *(void **)(iVar1 + 0x10) = __dest;
    if (__dest != (void *)0x0) {
      iVar3 = *(int *)(param_1 + 0xac8);
      __n = *(size_t *)(iVar3 + 0x44);
      *(size_t *)(iVar1 + 0x14) = __n;
      memcpy(__dest,(void *)(iVar3 + 0x24),__n);
      iVar3 = *(int *)(param_1 + 0xac8);
      if (0xdb60 < *(int *)(iVar3 + 8)) {
        *(undefined4 *)(iVar1 + 0x234) = 1;
      }
      if ((*(int *)(iVar3 + 0x14) != 0) && (iVar3 = FUN_0004c960(param_1), iVar3 == 0)) {
        *(undefined4 *)(iVar1 + 0x24c) = 1;
      }
      FUN_000208cc(2,"WPS: Use specific AP SSID",*(undefined4 *)(iVar1 + 0x10),
                   *(undefined4 *)(iVar1 + 0x14));
    }
  }
  if (param_3 == 0) {
    if (uVar4 == 7) {
      snprintf(acStack_c8,0xa8,"\"dev_pw_id=%u%s\"",7,local_fc);
      goto LAB_00072590;
    }
    iVar3 = FUN_00074788(&local_100);
    if (iVar3 < 0) {
      pcVar2 = "WPS: Could not generate PIN";
      goto LAB_000724aa;
    }
    pcVar2 = "\"pin=%08d dev_pw_id=%u%s\"";
    param_3 = local_100;
  }
  else {
    pcVar2 = "\"pin=%s dev_pw_id=%u%s\"";
  }
  snprintf(acStack_c8,0xa8,pcVar2,param_3,uVar4,local_fc);
LAB_00072590:
  iVar3 = FUN_0001c9da(iVar1,"phase1",acStack_c8,0);
  if (iVar3 < 0) {
    FUN_000204c8(2,"WPS: Failed to set phase1 \'%s\'",acStack_c8);
    return -1;
  }
  if (uVar4 != 7) {
    FUN_00020a34(param_1,3,"WPS-PIN-ACTIVE ");
  }
  if (*(int *)(param_1 + 0xcfc) != 0) {
    *(int *)(iVar1 + 0x1fc) = *(int *)(param_1 + 0xcfc);
  }
  FUN_000256e6(0x78,0,&LAB_000720f4_1,param_1,0);
  *(undefined4 *)(param_1 + 0xcec) = 1;
  FUN_00071ed0(param_1,iVar1,param_2);
  return local_100;
}
