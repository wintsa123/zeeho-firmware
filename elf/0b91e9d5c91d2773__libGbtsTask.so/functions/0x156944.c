// 功能：实现 CsrBtOpcFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcFreeUpstreamMessageContents
// 地址：0x156944
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcFreeUpstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x107) {
    sVar1 = *param_2;
    if (sVar1 == -0x7ffa) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
    else if ((sVar1 == -0x7ff8) || (sVar1 == -0x7ffb)) {
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      param_2[8] = 0;
      param_2[9] = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
