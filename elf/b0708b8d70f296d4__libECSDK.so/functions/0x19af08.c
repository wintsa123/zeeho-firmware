// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019ae74、FUN_001a1ea8、poll、__errno_location、FUN_001a1ef0，操作全局量 DAT_003710e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019af08
// 地址：0x19af08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_0019af08(int param_1,int param_2,int param_3,int param_4)

{
  nfds_t __nfds;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  nfds_t local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  pollfd local_40 [3];

  local_50 = 0;
  uStack_4c = 0;
  if (param_1 == -1 && (param_2 == -1 && param_3 == -1)) {
    uVar4 = FUN_0019ae74(param_4);
    return uVar4;
  }
  iVar3 = 0;
  if (0 < param_4) {
    FUN_001a1ea8(&local_50);
    iVar3 = param_4;
  }
  if (param_1 != -1) {
    local_40[0].events = 0xc3;
    local_40[0].revents = 0;
    local_40[0].fd = param_1;
  }
  uVar4 = (uint)(param_1 != -1);
  if (param_2 == -1) {
    local_58 = uVar4;
  }
  else {
    local_58 = uVar4 + 1;
    local_40[uVar4].fd = param_2;
    local_40[uVar4].events = 0xc3;
    local_40[uVar4].revents = 0;
  }
  __nfds = local_58;
  if (param_3 != -1) {
    local_40[local_58].fd = param_3;
    local_40[local_58].events = 0x104;
    local_40[local_58].revents = 0;
    __nfds = local_58 + 1;
  }
  while( true ) {
    if (param_4 < 0) {
      iVar3 = -1;
    }
    else if (param_4 == 0) {
      iVar3 = param_4;
    }
    iVar2 = poll(local_40,__nfds,iVar3);
    if (iVar2 != -1) break;
    piVar1 = __errno_location();
    if ((*piVar1 != 0) && (*piVar1 != 4 || DAT_003710e0 != 0)) {
      return 0xffffffff;
    }
    if (0 < param_4) {
      FUN_001a1ea8(&local_48);
      iVar3 = FUN_001a1ef0(local_48,uStack_44,local_50,uStack_4c);
      iVar3 = param_4 - iVar3;
      if (iVar3 < 1) {
        return 0;
      }
    }
  }
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == -1) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)((local_40[0]._4_4_ & 0x590000) != 0);
    if ((local_40[0]._4_4_ & 0xa20000) != 0) {
      uVar5 = uVar5 | 4;
    }
  }
  if (param_2 != -1) {
    if ((local_40[uVar4].revents & 0x59U) != 0) {
      uVar5 = uVar5 | 8;
    }
    if ((local_40[uVar4].revents & 0xa2U) != 0) {
      uVar5 = uVar5 | 4;
    }
  }
  if (param_3 == -1) {
    return uVar5;
  }
  if ((local_40[local_58].revents & 0x104U) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((local_40[local_58].revents & 0x38U) == 0) {
    return uVar5;
  }
  return uVar5 | 4;
}
