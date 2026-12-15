// 功能：实现 __wcscat_chk：处理相关业务逻辑；调用 __chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__wcscat_chk
// 地址：0x41e11d88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcscat_chk(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  while( true ) {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    if (*param_1 == 0) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  param_1 = param_1 + -1;
  iVar1 = param_3 + -1;
  while( true ) {
    iVar2 = *param_2;
    param_1 = param_1 + 1;
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return;
    }
    if (iVar1 == 0) break;
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -1;
  }
                    /* WARNING: Subroutine does not return */
  __chk_fail();
}
