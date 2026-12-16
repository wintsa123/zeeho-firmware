// 功能：实现 fusion_skirmish_destroy：清理、释放相关资源或注销对象；调用 pthread_cond_broadcast、pthread_cond_destroy、__errno_location、errno2result、direct_mutex_deinit，根据条件分支处理，读写参数对象字段。
// 名称：fusion_skirmish_destroy
// 地址：0x14980
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_skirmish_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = pthread_cond_broadcast((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18));
  if (iVar1 == 0) {
    iVar1 = pthread_cond_destroy((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18));
  }
  else {
    piVar3 = __errno_location();
    errno2result(*piVar3);
    iVar1 = pthread_cond_destroy((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18));
  }
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    errno2result(*piVar3);
  }
  uVar2 = direct_mutex_deinit(*(undefined4 *)(param_1 + 0x18));
  direct_free(*(undefined4 *)(param_1 + 0x18));
  errno2result(uVar2,extraout_r1,extraout_r2,param_4);
  return;
}
