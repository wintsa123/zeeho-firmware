// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、__errno_location、direct_messages_perror、fchmod，使用字符串 "%s/surface_0x%08x_shared_allocation_%p"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000561a8
// 地址：0x561a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000561a8(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5,
            int *param_6)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  uint param4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char acStack_bc [164];

  iVar7 = *(int *)(param_4 + 200);
  uVar1 = *(uint *)(iVar7 + 0xd8);
  iVar5 = *(int *)(iVar7 + 0xd0);
  param4 = *(uint *)(iVar7 + 0x14);
  param_6[2] = param4;
  uVar6 = iVar5 * ((uVar1 & 0x7fffff) >> 0x11) + 7;
  uVar8 = (uVar6 & 0x3f) >> 3;
  iVar5 = (int)uVar6 >> 3;
  if ((uVar6 & 0x38) != 0) {
    if (-1 < -iVar5) {
      uVar8 = -(-iVar5 & 7U);
    }
    iVar5 = iVar5 + (8 - uVar8);
  }
  *param_6 = iVar5;
  param_6[1] = iVar5 * ((int)(*(int *)(iVar7 + 0xd4) * (((uVar1 & 0x3fffffff) >> 0x1a) + 4)) >> 2);
  snprintf(acStack_bc,0xa3,"%s/surface_0x%08x_shared_allocation_%p",param_2,param4,param_6);
  iVar5 = open(acStack_bc,0xc2,0x1b0);
  if (iVar5 < 0) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b7;
    }
    piVar4 = __errno_location();
    direct_messages_perror(*piVar4,"Core/Surface/SHM: Could not create \'%s\'!\n",acStack_bc);
    uVar3 = 0x192fa3b7;
  }
  else {
    fchmod(iVar5,0x1b0);
    iVar7 = ftruncate(iVar5,param_6[1]);
    if (iVar7 < 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar4 = __errno_location();
        direct_messages_perror
                  (*piVar4,"Core/Surface/SHM: Setting file size for \'%s\' to %d failed!\n",
                   acStack_bc,param_6[1]);
      }
      unlink(acStack_bc);
      return 0x192fa3b7;
    }
    pvVar2 = mmap((void *)0x0,param_6[1],3,1,iVar5,0);
    param_6[3] = (int)pvVar2;
    close(iVar5);
    if (param_6[3] == -1) {
      if (-1 < *direct_config << 0x1c) {
        piVar4 = __errno_location();
        direct_messages_perror(*piVar4,"Core/Surface/SHM: Could not mmap \'%s\'!\n",acStack_bc);
      }
      iVar5 = unlink(acStack_bc);
      if ((iVar5 < 0) && (-1 < *direct_config << 0x1c)) {
        piVar4 = __errno_location();
        direct_messages_perror(*piVar4,"Core/Surface/SHM: Could not remove \'%s\'!\n",acStack_bc);
      }
      return 0x192fa3b7;
    }
    uVar3 = 0;
    *(int *)(param_5 + 0xd0) = param_6[1];
    *(undefined4 *)(param_5 + 0xd8) = 2;
  }
  return uVar3;
}
