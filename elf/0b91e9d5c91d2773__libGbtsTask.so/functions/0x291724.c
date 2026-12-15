// 功能：实现 CsrStrNCpyZero：处理相关业务逻辑；调用 strncpy、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：CsrStrNCpyZero
// 地址：0x291724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

char * CsrStrNCpyZero(char *param_1,char *param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  strncpy(param_1,param_2,param_3 - 1U);
  param_1[param_3 - 1U] = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
