// 功能：实现 IDirectFBSurface_StopAll：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、pthread_mutex_unlock、dfb_gfxcard_stop_drawing，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFBSurface_StopAll
// 地址：0x64d10
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBSurface_StopAll(int param_1)

{
  int iVar1;

  if (*(char *)(dfb_config + 0x5fc) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x410) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x414));
    for (iVar1 = *(int *)(param_1 + 0x410); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      IDirectFBSurface_StopAll(iVar1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x414));
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb0));
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(param_1 + 200) << 0xf < 0)) {
    dfb_gfxcard_stop_drawing(*(undefined4 *)(param_1 + 0xa8),param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffeffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb0));
  return;
}
