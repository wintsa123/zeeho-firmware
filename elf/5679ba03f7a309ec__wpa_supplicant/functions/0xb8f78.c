// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、strcmp、FUN_00074788、FUN_0001f814、FUN_000204c8，使用字符串 "any"，并访问全局量 LAB_000b8fb2，根据条件分支处理。
// 名称：FUN_000b8f78
// 地址：0xb8f78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000b8f78(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *__s;
  undefined1 *puVar4;
  int local_24;
  undefined1 auStack_20 [8];

  pcVar1 = strchr(param_2,0x20);
  __s = pcVar1;
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  iVar2 = strcmp(param_2,"any");
  puVar4 = (undefined1 *)0x0;
  if (iVar2 != 0) {
    iVar2 = strcmp(param_2,"get");
    if (iVar2 == 0) {
      iVar2 = FUN_00074788(&local_24);
      goto LAB_000b8fb2;
    }
    iVar2 = FUN_0001f814(param_2,auStack_20);
    if (iVar2 != 0) {
      FUN_000204c8(2,"CTRL_IFACE WPS_PIN: invalid BSSID \'%s\'",param_2);
      return 0xffffffff;
    }
    puVar4 = auStack_20;
  }
  if (*(int *)(param_1 + 0xa74) != 0) {
    if (__s == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      pcVar1 = strchr(__s,0x20);
      iVar2 = 0;
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
        iVar2 = atoi(pcVar1 + 1);
      }
    }
    uVar3 = FUN_00086a58(param_1,puVar4,__s,param_3,0x1000,iVar2);
    return uVar3;
  }
  if (__s != (char *)0x0) {
    local_24 = FUN_00072484(param_1,puVar4,__s,0,0);
    if (local_24 < 0) {
      return 0xffffffff;
    }
    uVar3 = snprintf(param_3,0x1000,"%s",__s);
    if (uVar3 < 0x1000) {
      return uVar3;
    }
    return 0xffffffff;
  }
  iVar2 = FUN_00072484(param_1,puVar4,0,0,0);
  local_24 = iVar2;
LAB_000b8fb2:
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  uVar3 = snprintf(param_3,0x1000,"%08d",local_24);
  return uVar3;
}
