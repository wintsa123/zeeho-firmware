// 功能：实现 CsrBtSppFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtSppFreeDownstreamMessageContents
// 地址：0x17f72c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x10b) {
    switch(*param_2) {
    case 1:
    case 4:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 10:
    case 0x16:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      break;
    case 0x11:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
