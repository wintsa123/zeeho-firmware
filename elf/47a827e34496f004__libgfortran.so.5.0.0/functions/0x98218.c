// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_trylock、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098218
// 地址：0x98218
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_00098218(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  do {
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = *param_1;
    if (param_2 < iVar2) {
      piVar1 = (int *)FUN_00098218(param_1[2],param_2);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      iVar2 = *param_1;
    }
    if (param_2 <= iVar2) {
      iVar2 = pthread_mutex_trylock((pthread_mutex_t *)(param_1 + 0x32));
      if (iVar2 != 0) {
        return param_1;
      }
      if ((int *)param_1[1] != (int *)0x0) {
        (**(code **)(*(int *)param_1[1] + 0x18))();
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x32));
    }
    param_1 = (int *)param_1[3];
  } while( true );
}
