// 功能：实现 CsrTlsConfigCertVerifyReqSerFree：检查条件或比较数据并返回判断结果；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrTlsConfigCertVerifyReqSerFree
// 地址：0x2afc10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTlsConfigCertVerifyReqSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
