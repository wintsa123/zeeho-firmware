// 功能：实现 CsrBtCmL2caConftabTxwinAllowAnyPeer：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabTxwinAllowAnyPeer
// 地址：0x1a997c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabTxwinAllowAnyPeer(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 0x314;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + (*param_2 + 1) * 2) = 0x20;
  *(undefined2 *)(param_1 + (*param_2 + 2) * 2) = 1;
  *param_2 = *param_2 + 3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
