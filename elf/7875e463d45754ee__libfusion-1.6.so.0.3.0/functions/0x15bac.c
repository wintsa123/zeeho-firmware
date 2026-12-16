// 功能：实现 fusion_ref_unlock：执行同步、等待或加解锁操作；调用 direct_mutex_lock、direct_gettid、pthread_cond_broadcast、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_ref_unlock
// 地址：0x15bac
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_unlock(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  direct_mutex_lock(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x54);
  iVar1 = direct_gettid();
  if (iVar4 == iVar1) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 8));
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      uVar3 = 0;
      errno2result(*piVar2);
    }
  }
  else {
    uVar3 = 0x192fa3af;
  }
  direct_mutex_unlock(param_1 + 0x38);
  return uVar3;
}
