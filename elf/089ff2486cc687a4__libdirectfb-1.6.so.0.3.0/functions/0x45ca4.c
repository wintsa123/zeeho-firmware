// 功能：实现 dfb_core_destroy：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、pthread_mutex_unlock、direct_thread_sleep、dfb_font_manager_destroy、direct_signal_handler_remove，使用字符串 "dfb_core_arena_shutdown"，并访问全局量 DAT_000c0c28，根据条件分支处理。
// 名称：dfb_core_destroy
// 地址：0x45ca4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_destroy(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0c28);
  if (((param_2 == 0) &&
      (iVar3 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar3, iVar3 != 0)) ||
     (*(int *)(param_1 + 0x84) != 0)) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0c28);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x84) = 1;
  direct_thread_sleep(500000,0);
  if (*(int *)(param_1 + 0x28) != 0) {
    dfb_font_manager_destroy();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    direct_signal_handler_remove();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    direct_cleanup_handler_remove();
  }
  iVar3 = dfb_core_is_master(param_1);
  if (iVar3 != 0) {
    if (param_2 != 0) {
      fusion_kill(*(undefined4 *)(param_1 + 0xc),0,9,1000);
      iVar3 = *(int *)(param_1 + 0x18);
      goto joined_r0x00045d14;
    }
    fusion_kill(*(undefined4 *)(param_1 + 0xc),0,0xf,5000);
    fusion_kill(*(undefined4 *)(param_1 + 0xc),0,9,2000);
  }
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x18);
joined_r0x00045d14:
    if (iVar3 == 0) break;
    bVar1 = *(byte *)(iVar3 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 4);
    if ((param_2 & (bVar1 ^ 1)) == 0) {
      (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 0x10),param_2);
    }
    direct_free(iVar3);
  }
  iVar2 = dfb_core_is_master(core_dfb);
  iVar3 = core_dfb;
  if (iVar2 == 0) {
    FUN_00045350(core_dfb,param_2);
  }
  else {
    iVar4 = *(int *)(core_dfb + 0x10);
    uVar5 = *(undefined4 *)(iVar4 + 0x2c);
    iVar2 = dfb_core_is_master(core_dfb);
    if (iVar2 == 0) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("dfb_core_arena_shutdown","core.c",0x6b5,"refusing shutdown in slave");
      }
      FUN_00045350(iVar3,param_2);
    }
    else {
      CoreDFB_Deinit_Dispatch(iVar4 + 0x34);
      FUN_000453a0(iVar3,param_2);
      fusion_hash_destroy(*(undefined4 *)(iVar4 + 0x4c));
      fusion_shfree(uVar5,iVar4);
      fusion_shm_pool_destroy(*(undefined4 *)(iVar3 + 0xc),uVar5);
    }
  }
  fusion_call_destroy(core_dfb + 0x34);
  fusion_exit(*(undefined4 *)(param_1 + 0xc),param_2);
  if (param_2 == 0) {
    direct_thread_remove_init_handler(*(undefined4 *)(param_1 + 0x1c));
  }
  direct_free(param_1);
  core_dfb = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0c28);
  direct_shutdown();
  return 0;
}
