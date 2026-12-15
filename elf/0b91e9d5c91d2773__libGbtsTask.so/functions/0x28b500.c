// 功能：实现 CsrBtBdAddrZero：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBdAddrZero
// 地址：0x28b500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBdAddrZero(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
