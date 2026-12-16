// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 CoreLayer_GetPrimaryContext、direct_messages_error、dfb_layer_context_windowstack、dfb_core_is_master、IDirectFB_InitLayers，使用字符串 "%s: Could not get default context of primary …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036904
// 地址：0x36904
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00036904(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = CoreLayer_GetPrimaryContext(*(undefined4 *)(param_2 + 0xc),1,param_2 + 0x10);
  if (iVar1 != 0) {
    if (*direct_config << 0x1c < 0) {
      return;
    }
    direct_messages_error
              ("%s: Could not get default context of primary layer!\n","InitIDirectFB_Async");
    return;
  }
  uVar2 = dfb_layer_context_windowstack(*(undefined4 *)(param_2 + 0x10));
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  iVar1 = dfb_core_is_master(*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    iVar1 = IDirectFB_InitLayers(param_1);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = dfb_wm_post_init(*(undefined4 *)(param_2 + 4));
    if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
      direct_messages_derror(iVar1,"DirectFBCreate: Post initialization of WM failed!\n");
    }
    dfb_core_activate(*(undefined4 *)(param_2 + 4));
  }
  direct_mutex_lock(param_2 + 0x198);
  *(undefined1 *)(param_2 + 0x194) = 1;
  iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_2 + 0x1b0));
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    errno2result(*piVar3);
  }
  direct_mutex_unlock(param_2 + 0x198);
  return;
}
