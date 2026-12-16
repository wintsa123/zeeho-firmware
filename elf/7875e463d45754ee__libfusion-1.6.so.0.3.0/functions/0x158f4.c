// 功能：实现 fusion_ref_up：处理相关业务逻辑；调用 direct_mutex_lock、direct_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_ref_up
// 地址：0x158f4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_up(int *param_1)

{
  int *piVar1;

  piVar1 = param_1 + 0xe;
  direct_mutex_lock(piVar1);
  if ((char)param_1[0x14] != '\0') {
    direct_mutex_unlock(piVar1);
    return 0x192fa3bd;
  }
  if (param_1[0x15] == 0) {
    *param_1 = *param_1 + 1;
    direct_mutex_unlock(piVar1);
    return 0;
  }
  direct_mutex_unlock(piVar1);
  return 0x192fa3b4;
}
