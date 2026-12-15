// 功能：实现 CsrBtMapcFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtMapcFreeDownstreamMessageContents
// 地址：0x152d24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 300) {
    switch(*param_2) {
    case 5:
    case 0xc:
    case 0x10:
    case 0x1b:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      break;
    case 10:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      *(undefined4 *)(param_2 + 0xc) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      *(undefined4 *)(param_2 + 0xe) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      *(undefined4 *)(param_2 + 0x12) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x14) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
      *(undefined4 *)(param_2 + 0x18) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x1a));
      *(undefined4 *)(param_2 + 0x1a) = 0;
      break;
    case 0xe:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0xf:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      break;
    case 0x19:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      *(undefined4 *)(param_2 + 0xc) = 0;
      break;
    case 0x1c:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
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
