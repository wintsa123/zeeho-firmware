// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、_gfortran_os_error，使用字符串 "Allocating cleared memory failed"，根据条件分支处理。
// 名称：FUN_000229f8
// 地址：0x229f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000229f8(size_t param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0 || param_1 == 0) {
    param_1 = 1;
    param_2 = param_1;
  }
  pvVar1 = calloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Allocating cleared memory failed");
  }
  return;
}
