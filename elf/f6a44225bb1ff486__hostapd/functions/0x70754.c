// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00072f30、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00070754
// 地址：0x70754
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_00070754(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,size_t param_6)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;

  __ptr = malloc(param_6);
  pvVar2 = __ptr;
  if (__ptr != (void *)0x0) {
    iVar1 = FUN_00072f30(**(undefined4 **)(param_1 + 0xe4),*param_2,param_3,param_4,param_5,__ptr,
                         param_6);
    if (iVar1 != 0) {
      pvVar2 = (void *)0x0;
      free(__ptr);
    }
  }
  return pvVar2;
}
