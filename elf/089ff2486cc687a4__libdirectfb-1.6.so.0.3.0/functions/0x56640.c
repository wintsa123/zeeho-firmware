// 功能：实现 dfb_state_destroy：清理、释放相关资源或注销对象；调用 dfb_gfxcard_state_destroy、direct_free、pthread_mutex_destroy，根据条件分支处理，读写参数对象字段。
// 名称：dfb_state_destroy
// 地址：0x56640
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_destroy(int param_1)

{
  int iVar1;

  dfb_gfxcard_state_destroy();
  iVar1 = *(int *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x324) = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x128) != 0) {
      direct_free();
    }
    direct_free(iVar1);
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    direct_free(*(undefined4 *)(param_1 + 0x94));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
