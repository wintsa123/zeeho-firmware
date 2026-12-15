// 功能：实现 CsrBtHidhFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHidhFreeDownstreamMessageContents
// 地址：0x1496c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x11f) {
    switch(*param_2) {
    case 0:
    case 1:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      *(undefined4 *)(param_2 + 0xe) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      *(undefined4 *)(param_2 + 0x12) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x16));
      *(undefined4 *)(param_2 + 0x16) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x1a));
      *(undefined4 *)(param_2 + 0x1a) = 0;
      break;
    case 6:
    case 0xb:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
