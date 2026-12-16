// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、mkdir、__errno_location、strerror、lchown，使用字符串 "ctrl_iface not configured!"，并访问全局量 LAB_0004234c，根据条件分支处理。
// 名称：FUN_000422f0
// 地址：0x422f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000422f0(int param_1)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  sockaddr local_88 [7];

  if (*(char **)(param_1 + 0x28) == (char *)0x0) {
    FUN_000337a0(2,"ctrl_iface not configured!");
    return 0;
  }
  iVar1 = mkdir(*(char **)(param_1 + 0x28),0x1f8);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      pcVar5 = strerror(*piVar2);
      pcVar7 = "mkdir[ctrl_interface]: %s";
      goto LAB_0004234c;
    }
    FUN_000337a0(2,"Using existing control interface directory.");
  }
  else if ((*(__gid_t *)(param_1 + 0x30) != 0) &&
          (iVar1 = lchown(*(char **)(param_1 + 0x28),0xffffffff,*(__gid_t *)(param_1 + 0x30)),
          iVar1 < 0)) {
    piVar2 = __errno_location();
    pcVar5 = strerror(*piVar2);
    pcVar7 = "lchown[ctrl_interface]: %s";
    goto LAB_0004234c;
  }
  sVar3 = strlen(*(char **)(param_1 + 0x28));
  sVar4 = strlen(*(char **)(param_1 + 0x2c));
  if (0x6b < sVar3 + sVar4 + 1) {
    return 0xffffffff;
  }
  iVar1 = socket(1,2,0);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar5 = strerror(*piVar2);
    pcVar7 = "socket(PF_UNIX): %s";
LAB_0004234c:
    FUN_000337a0(5,pcVar7,pcVar5);
    return 0xffffffff;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  pcVar5 = (char *)FUN_0003e2b4(param_1);
  if (pcVar5 == (char *)0x0) goto LAB_00042412;
  FUN_000342de(local_88[0].sa_data,pcVar5,0x6c);
  iVar6 = bind(iVar1,local_88,0x6e);
  if (iVar6 < 0) {
    piVar2 = __errno_location();
    pcVar7 = strerror(*piVar2);
    FUN_000337a0(2,"ctrl_iface bind(PF_UNIX) failed: %s",pcVar7);
    iVar6 = connect(iVar1,local_88,0x6e);
    if (-1 < iVar6) {
      FUN_000337a0(3,"ctrl_iface exists and seems to be in use - cannot override it");
      FUN_000337a0(3,"Delete \'%s\' manually if it is not used anymore",pcVar5);
      free(pcVar5);
      pcVar5 = (char *)0x0;
      goto LAB_00042412;
    }
    FUN_000337a0(2,
                 "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                );
    iVar6 = unlink(pcVar5);
    if (iVar6 < 0) {
      pcVar7 = strerror(*piVar2);
      FUN_000337a0(5,"Could not unlink existing ctrl_iface socket \'%s\': %s",pcVar5,pcVar7);
      goto LAB_00042412;
    }
    iVar6 = bind(iVar1,local_88,0x6e);
    if (-1 < iVar6) {
      FUN_000337a0(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar5);
      goto LAB_00042454;
    }
    pcVar7 = strerror(*piVar2);
    pcVar8 = "bind(PF_UNIX): %s";
  }
  else {
LAB_00042454:
    if ((*(__gid_t *)(param_1 + 0x30) == 0) ||
       (iVar6 = lchown(pcVar5,0xffffffff,*(__gid_t *)(param_1 + 0x30)), -1 < iVar6)) {
      iVar6 = chmod(pcVar5,0x1f8);
      if (-1 < iVar6) {
        free(pcVar5);
        *(int *)(param_1 + 0x1c) = iVar1;
        FUN_00032408(iVar1,0x419b1,param_1,0);
        FUN_00033888(0x3f46d);
        return 0;
      }
      piVar2 = __errno_location();
      pcVar7 = strerror(*piVar2);
      pcVar8 = "chmod[ctrl_interface/ifname]: %s";
    }
    else {
      piVar2 = __errno_location();
      pcVar7 = strerror(*piVar2);
      pcVar8 = "lchown[ctrl_interface]: %s";
    }
  }
  FUN_000337a0(5,pcVar8,pcVar7);
LAB_00042412:
  close(iVar1);
  if (pcVar5 == (char *)0x0) {
    return 0xffffffff;
  }
  unlink(pcVar5);
  free(pcVar5);
  return 0xffffffff;
}
