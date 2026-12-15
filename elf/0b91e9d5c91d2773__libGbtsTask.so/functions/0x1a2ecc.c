// 功能：实现 CsrBtCmDmSmBondingScStateHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSmBondingScStateHandler
// 地址：0x1a2ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmBondingScStateHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*param_1 != 0) && (iVar2 = CsrBtBdAddrEq(param_1 + 0x2c,*param_1 + 8), iVar2 != 0)) {
    if (param_1[3] == 0x2d) {
      param_1[3] = 0x2c;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
