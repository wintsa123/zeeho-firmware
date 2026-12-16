// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、_gfortran_os_error，使用字符串 "Memory allocation failure in xrealloc"，根据条件分支处理。
// 名称：FUN_00022a1c
// 地址：0x22a1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00022a1c(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0) {
    param_2 = 1;
  }
  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Memory allocation failure in xrealloc");
  }
  return;
}
