// 功能：实现 _gfortran_getenv：处理相关业务逻辑；调用 _gfortran_runtime_error、string、memset、FUN_00022ab8、getenv，使用字符串 "Both arguments to getenv are mandatory."，根据条件分支处理。
// 名称：_gfortran_getenv
// 地址：0xa3d30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_getenv(int param_1,void *param_2,int param_3,size_t param_4)

{
  char *__name;
  char *pcVar1;

  if (param_2 == (void *)0x0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Both arguments to getenv are mandatory.");
  }
  if (param_3 == 0 || param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Zero length string(s) passed to getenv.");
  }
  memset(param_2,0x20,param_4);
  __name = (char *)FUN_00022ab8(param_1,param_3);
  pcVar1 = getenv(__name);
  free(__name);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  FUN_00022a7c(param_2,param_4,pcVar1,param_4);
  return;
}
