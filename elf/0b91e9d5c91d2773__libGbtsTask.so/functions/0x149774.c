// 功能：实现 CsrBtHidhFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhFreeUpstreamMessageContents
// 地址：0x149774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhFreeUpstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x11f) {
    sVar1 = *param_2;
    if (sVar1 == -0x7ffa) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
    else if (sVar1 == -0x7ff9) {
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      param_2[0x12] = 0;
      param_2[0x13] = 0;
    }
    else if (sVar1 == -0x7ffd) {
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      param_2[2] = 0;
      param_2[3] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      param_2[6] = 0;
      param_2[7] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
