// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036a2c、FUN_00037978、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000379b4
// 地址：0x379b4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000379b4(undefined4 param_1,int param_2,undefined4 param_3)

{
  void *__ptr;
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 + -4);
  if (param_2 != 0) {
    while( true ) {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) break;
      __ptr = (void *)FUN_00036a2c(*piVar2,param_3);
      if (__ptr == (void *)0x0) {
        return -0xc;
      }
      iVar1 = FUN_00037978(param_1,__ptr);
      if (iVar1 < 0) {
        free(__ptr);
        return iVar1;
      }
    }
  }
  return 0;
}
