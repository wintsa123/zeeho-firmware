// 功能：实现 CsrBtBslFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslFreeUpstreamMessageContents
// 地址：0x1ba8e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslFreeUpstreamMessageContents(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x112) {
    if (*param_2 == -0x7ffe) {
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
    }
    else if (*param_2 == -0x7ffa) {
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x4e));
      param_2[0x4e] = 0;
      param_2[0x4f] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x52));
      param_2[0x52] = 0;
      param_2[0x53] = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
