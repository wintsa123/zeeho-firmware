// 功能：实现 fusion_property_cede：处理相关业务逻辑；调用 direct_mutex_lock、pthread_cond_signal、direct_mutex_unlock、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_property_cede
// 地址：0x154c8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_property_cede(int param_1)

{
  int iVar1;
  int *piVar2;

  direct_mutex_lock();
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar1 = pthread_cond_signal((pthread_cond_t *)(param_1 + 0x18));
  if (iVar1 == 0) {
    direct_mutex_unlock(param_1);
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  direct_mutex_unlock(param_1);
  return 0;
}
