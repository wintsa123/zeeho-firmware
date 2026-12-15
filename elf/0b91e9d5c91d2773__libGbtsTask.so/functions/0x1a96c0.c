// 功能：实现 CsrBtCmL2caConftabCull：处理相关业务逻辑；调用 CsrMemDup、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabCull
// 地址：0x1a96c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabCull(undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrMemDup(*param_1,(uint)*param_2 << 1);
  CsrPmemFree(*param_1);
  *param_1 = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
