// 功能：实现 CsrBtScLeKeyDistributionReqHandler：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeKeyDistributionReqHandler
// 地址：0x1880ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeKeyDistributionReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x146) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
