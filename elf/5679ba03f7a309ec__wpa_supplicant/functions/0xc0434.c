// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000bf1c4、free、FUN_00020a1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c0434
// 地址：0xc0434
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000c0434(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  undefined4 extraout_r2;
  int iVar1;

  __ptr = (int *)FUN_000252ba(0x20);
  if (__ptr != (int *)0x0) {
    __ptr[2] = (int)(__ptr + 2);
    __ptr[3] = (int)(__ptr + 2);
    __ptr[5] = (int)(__ptr + 5);
    __ptr[6] = (int)(__ptr + 5);
    __ptr[1] = -1;
    iVar1 = *(int *)(param_1 + 0x1c);
    *__ptr = param_1;
    if (iVar1 != 0) {
      iVar1 = FUN_000bf1c4(param_1,__ptr,extraout_r2,iVar1,param_4);
      if (iVar1 < 0) {
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else {
        FUN_00020a1c(0xbfdb1);
      }
    }
  }
  return __ptr;
}
