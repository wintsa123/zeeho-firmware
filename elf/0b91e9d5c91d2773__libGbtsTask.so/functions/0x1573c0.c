// 功能：实现 CsrBtOpsFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsFreeDownstreamMessageContents
// 地址：0x1573c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsFreeDownstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x106) {
    sVar1 = *param_2;
    if (sVar1 == 5) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
    else if (sVar1 == 8) {
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      param_2[2] = 0;
      param_2[3] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      param_2[6] = 0;
      param_2[7] = 0;
    }
    else if (sVar1 == 4) {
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
