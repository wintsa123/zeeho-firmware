// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 access、strdup、strlen、malloc、snprintf，使用字符串 "%s/%s"，并访问全局量 LAB_00016980，根据条件分支处理。
// 名称：FUN_000168f0
// 地址：0x168f0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000168f0(int param_1)

{
  int iVar1;
  char *param0;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  uint uVar5;
  char *__s;
  char *__s_00;

  if (*(int *)(param_1 + 0x18) == 0) {
    return 0xffffffff;
  }
  iVar1 = access(*(char **)(param_1 + 0x14),0);
  if (iVar1 < 0) {
    param0 = strdup(*(char **)(param_1 + 0x18));
    if (param0 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    __s = *(char **)(param_1 + 0x14);
    sVar3 = strlen(__s);
    __s_00 = *(char **)(param_1 + 0x18);
    sVar4 = strlen(__s_00);
    sVar3 = sVar3 + sVar4 + 2;
    param0 = malloc(sVar3);
    if (param0 == (char *)0x0) {
      return 0xffffffff;
    }
    uVar5 = snprintf(param0,sVar3,"%s/%s",__s,__s_00);
    if (((int)uVar5 < 0) || (sVar3 <= uVar5)) goto LAB_00016980;
  }
  iVar1 = wpa_ctrl_open2(param0,0);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      uVar2 = wpa_ctrl_open2(param0,0);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    free(param0);
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    iVar1 = wpa_ctrl_attach();
    if (iVar1 != 0) {
      wpa_printf(5,"Warning: Failed to attach to wpa_supplicant.");
      FUN_00015f00(param_1);
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
    if (*(int *)(param_1 + 0x28) == 0) {
      return 0;
    }
    uVar2 = wpa_ctrl_get_fd(*(undefined4 *)(param_1 + 0xc));
    eloop_register_read_sock(uVar2,0x16a0d,0,param_1);
    return 0;
  }
LAB_00016980:
  free(param0);
  return 0xffffffff;
}
