// 功能：实现 fusion_ref_watch：处理相关业务逻辑；调用 direct_mutex_lock、direct_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_ref_watch
// 地址：0x15bf8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_watch(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  piVar1 = param_1 + 0xe;
  direct_mutex_lock(piVar1);
  if ((char)param_1[0x14] != '\0') {
    direct_mutex_unlock(piVar1);
    return 0x192fa3bd;
  }
  if (*param_1 == 0) {
    direct_mutex_unlock(piVar1);
    return 0x192fa3ab;
  }
  if (param_1[0x16] == 0) {
    param_1[0x16] = param_2;
    param_1[0x17] = param_3;
    direct_mutex_unlock(piVar1);
    return 0;
  }
  direct_mutex_unlock(piVar1);
  return 0x192fa3b8;
}
