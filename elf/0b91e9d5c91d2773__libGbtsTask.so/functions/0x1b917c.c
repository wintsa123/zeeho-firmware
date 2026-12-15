// 功能：实现 CsrBtBslFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslFreeDownstreamMessageContents
// 地址：0x1b917c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslFreeDownstreamMessageContents(int param_1,short *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0x112) && ((*param_2 == 3 || (*param_2 == 4)))) {
    CsrPmemFree(*(undefined4 *)(param_2 + 10));
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
