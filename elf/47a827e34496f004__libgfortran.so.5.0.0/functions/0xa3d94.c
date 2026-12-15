// 功能：实现 _gfortran_get_environment_variable_i4：查询、读取或获取所需数据；调用 _gfortran_runtime_error、memset、FUN_00022ab8、FUN_00022ae4、getenv，使用字符串 "Name is required for get_environment_variable…"，并访问全局量 LAB_000a3e26，根据条件分支处理。
// 名称：_gfortran_get_environment_variable_i4
// 地址：0xa3d94
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_environment_variable_i4
               (int param_1,void *param_2,size_t *param_3,undefined4 *param_4,int *param_5,
               int param_6,uint param_7)

{
  char *__name;
  char *__s;
  size_t __n;
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Name is required for get_environment_variable.");
  }
  if (param_2 == (void *)0x0 && param_3 == (size_t *)0x0) {
    if (param_4 == (undefined4 *)0x0 && param_5 == (int *)0x0) {
      return;
    }
    if (param_6 == 0) goto LAB_000a3e26;
  }
  else {
    if (param_6 == 0) {
LAB_000a3e26:
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Zero-length string passed as name to get_environment_variable.");
    }
    if (param_2 != (void *)0x0) {
      if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Zero-length string passed as value to get_environment_variable.");
      }
      memset(param_2,0x20,param_7);
    }
  }
  if ((param_5 == (int *)0x0) || (*param_5 != 0)) {
    __name = (char *)FUN_00022ab8();
  }
  else {
    __name = (char *)FUN_00022ae4(param_1,param_6);
  }
  __s = getenv(__name);
  free(__name);
  if (__s == (char *)0x0) {
    uVar1 = 1;
    __n = 0;
  }
  else {
    __n = strlen(__s);
    uVar1 = 0;
    if (param_2 != (void *)0x0) {
      if (param_7 < __n) {
        uVar1 = 0xffffffff;
        memcpy(param_2,__s,param_7);
      }
      else {
        uVar1 = 0;
        memcpy(param_2,__s,__n);
      }
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  if (param_3 != (size_t *)0x0) {
    *param_3 = __n;
  }
  return;
}
