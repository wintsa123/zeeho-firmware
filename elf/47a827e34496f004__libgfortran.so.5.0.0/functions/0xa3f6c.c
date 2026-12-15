// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、memset、strncat、_gfortran_runtime_error，使用字符串 "EXECUTE_COMMAND_LINE:"，并访问全局量 DAT_000c3eb0。
// 名称：FUN_000a3f6c
// 地址：0xa3f6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a3f6c(int param_1)

{
  char *pcVar1;
  char local_d0 [200];

  builtin_strncpy(local_d0,"EXECUTE_COMMAND_LINE: ",0x17);
  memset(local_d0 + 0x17,0,0xb1);
  pcVar1 = strncat(local_d0,*(char **)(&DAT_000c3eb0 + param_1 * 4),0xb1);
                    /* WARNING: Subroutine does not return */
  _gfortran_runtime_error("%s",pcVar1);
}
