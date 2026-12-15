// 功能：实现 fusion_ref_zero_trylock：处理相关业务逻辑；调用 direct_mutex_lock、direct_mutex_unlock、direct_gettid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_ref_zero_trylock
// 地址：0x15b48
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_zero_trylock(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_1 + 0xe;
  direct_mutex_lock(piVar2);
  if ((char)param_1[0x14] != '\0') {
    direct_mutex_unlock(piVar2);
    return 0x192fa3bd;
  }
  if (param_1[0x15] != 0) {
    direct_mutex_unlock(piVar2);
    return 0x192fa3b4;
  }
  if (*param_1 == 0) {
    iVar1 = direct_gettid();
    param_1[0x15] = iVar1;
    direct_mutex_unlock(piVar2);
    return 0;
  }
  direct_mutex_unlock(piVar2);
  return 0x192fa3b8;
}
