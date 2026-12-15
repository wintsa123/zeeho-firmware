// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、munmap、unlink、__errno_location、direct_messages_perror，使用字符串 "%s/surface_0x%08x_shared_allocation_%p"，根据条件分支处理，返回处理结果。
// 名称：FUN_00055ee8
// 地址：0x55ee8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00055ee8(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *in_stack_00000004;
  char acStack_b4 [164];

  snprintf(acStack_b4,0xa3,"%s/surface_0x%08x_shared_allocation_%p",param_2,
           *(uint *)((int)in_stack_00000004 + 8),in_stack_00000004);
  munmap(*(void **)((int)in_stack_00000004 + 0xc),*(size_t *)((int)in_stack_00000004 + 4));
  iVar1 = unlink(acStack_b4);
  if (iVar1 < 0) {
    if (*direct_config << 0x1c < 0) {
      uVar2 = 0x192fa3b7;
    }
    else {
      piVar3 = __errno_location();
      direct_messages_perror(*piVar3,"Core/Surface/SHM: Could not remove \'%s\'!\n",acStack_b4);
      uVar2 = 0x192fa3b7;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
