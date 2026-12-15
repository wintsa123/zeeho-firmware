// 功能：实现 fusion_ref_destroy：清理、释放相关资源或注销对象；调用 pthread_cond_broadcast、direct_mutex_deinit、pthread_cond_destroy、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_ref_destroy
// 地址：0x15cc8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_destroy(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_cond_t *__cond;

  __cond = (pthread_cond_t *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x50) = 1;
  iVar1 = pthread_cond_broadcast(__cond);
  if (iVar1 == 0) {
    direct_mutex_deinit(param_1 + 0x38);
    iVar1 = pthread_cond_destroy(__cond);
  }
  else {
    piVar2 = __errno_location();
    errno2result(*piVar2);
    direct_mutex_deinit(param_1 + 0x38);
    iVar1 = pthread_cond_destroy(__cond);
  }
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return 0;
}
