// 功能：实现 CsrHciIncomingDataReqSizeof：处理相关业务逻辑；调用 CsrMblkGetLength、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciIncomingDataReqSizeof
// 地址：0x2a8a20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciIncomingDataReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrMblkGetLength(*(undefined4 *)(param_1 + 8));
    iVar2 = iVar2 + 0xe;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
