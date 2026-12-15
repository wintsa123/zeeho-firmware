// 功能：实现 CsrBtHiddFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddFreeUpstreamMessageContents
// 地址：0x14b000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddFreeUpstreamMessageContents(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x120) {
    if ((*param_2 == -0x7ffd) || (*param_2 == -0x7ffb)) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
