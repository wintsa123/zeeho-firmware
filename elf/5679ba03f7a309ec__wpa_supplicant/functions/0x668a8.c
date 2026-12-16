// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066894、free、FUN_000ac708，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000668a8
// 地址：0x668a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000668a8(undefined4 param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;

  FUN_00066894((int)param_2 + 0x34);
  free(*(void **)((int)param_2 + 0x38));
  *(undefined4 *)((int)param_2 + 0x38) = 0;
  iVar1 = FUN_000ac708(param_1,param_2);
  pvVar2 = param_2;
  if (iVar1 != 0) {
    pvVar2 = (void *)0x0;
    free(param_2);
  }
  return pvVar2;
}
