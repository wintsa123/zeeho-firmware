// 功能：实现 CsrBtOpsFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtOpsFreeUpstreamMessageContents
// 地址：0x157434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x106) {
    switch(*param_2) {
    case 0x8001:
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      *(undefined4 *)(param_2 + 0xc) = 0;
      break;
    case 0x8002:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      break;
    case 0x8005:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 0x8009:
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
