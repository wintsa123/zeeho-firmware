// 功能：实现 CsrBtFreopen：处理相关业务逻辑；调用 CsrBtFclose、CsrBtFopen、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFreopen
// 地址：0x13d7f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFreopen(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtFclose(param_3);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtFopen(param_1,param_2);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}
