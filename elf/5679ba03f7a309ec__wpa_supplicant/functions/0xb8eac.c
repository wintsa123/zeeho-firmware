// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strncmp、FUN_000d3dac、FUN_000204c8、FUN_0001f814，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x "，并访问全局量 LAB_000b8f18，根据条件分支处理。
// 名称：FUN_000b8eac
// 地址：0xb8eac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b8eac(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *param0;
  int *piVar3;
  undefined1 auStack_28 [12];

  if (*param_2 == '\0') {
    param0 = param_3;
    for (piVar3 = *(int **)(param_1 + 0x21c); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      pcVar1 = (char *)snprintf(param0,(size_t)(param_3 + (0x1000 - (int)param0)),
                                "%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(piVar3 + 1),
                                (uint)*(byte *)((int)piVar3 + 5),(uint)*(byte *)((int)piVar3 + 6),
                                (uint)*(byte *)((int)piVar3 + 7),(uint)*(byte *)(piVar3 + 2),
                                (uint)*(byte *)((int)piVar3 + 9));
      if (((int)pcVar1 < 0) || (param_3 + (0x1000 - (int)param0) <= pcVar1)) break;
      param0 = param0 + (int)pcVar1;
    }
    return (int)param0 - (int)param_3;
  }
  param_2 = param_2 + 1;
  iVar2 = strncmp(param_2,"clear",5);
  if (iVar2 == 0) {
    FUN_000d3dac(param_1);
LAB_000b8f18:
    iVar2 = 3;
    param_3[0] = 'O';
    param_3[1] = 'K';
    param_3[2] = '\n';
  }
  else {
    FUN_000204c8(2,"CTRL_IFACE: BSSID_IGNORE bssid=\'%s\'",param_2);
    iVar2 = FUN_0001f814(param_2,auStack_28);
    if (iVar2 == 0) {
      iVar2 = FUN_000d3ec2(param_1,auStack_28);
      if ((-1 < iVar2) && (iVar2 = FUN_000d3ec2(param_1,auStack_28), -1 < iVar2)) goto LAB_000b8f18;
    }
    else {
      FUN_000204c8(2,"CTRL_IFACE: invalid BSSID \'%s\'",param_2);
    }
    iVar2 = -1;
  }
  return iVar2;
}
