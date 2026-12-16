// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dfb_core_is_master、snprintf、open、__errno_location、direct_messages_perror，使用字符串 "%s/surface_0x%08x_shared_allocation_%p"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055e00
// 地址：0x55e00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00055e00(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char acStack_c4 [168];

  iVar1 = dfb_core_is_master(core_dfb);
  if (iVar1 == 0) {
    snprintf(acStack_c4,0xa3,"%s/surface_0x%08x_shared_allocation_%p",param_2,param_5[2],param_5);
    iVar1 = open(acStack_c4,2);
    if (iVar1 < 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror(*piVar3,"Core/Surface/SHM: Could not open \'%s\'!\n",acStack_c4);
      }
      return 0x192fa3b7;
    }
    pvVar2 = mmap((void *)0x0,param_5[1],3,1,iVar1,0);
    *(void **)(param_6 + 0x24) = pvVar2;
    *(void **)(param_6 + 0x14) = pvVar2;
    close(iVar1);
    if (*(int *)(param_6 + 0x14) == -1) {
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b7;
      }
      piVar3 = __errno_location();
      direct_messages_perror(*piVar3,"Core/Surface/SHM: Could not mmap \'%s\'!\n",acStack_c4);
      return 0x192fa3b7;
    }
  }
  else {
    *(undefined4 *)(param_6 + 0x14) = param_5[3];
  }
  *(undefined4 *)(param_6 + 0x20) = *param_5;
  return 0;
}
