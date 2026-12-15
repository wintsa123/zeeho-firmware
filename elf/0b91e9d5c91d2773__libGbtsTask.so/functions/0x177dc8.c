// 功能：实现 CsrBtHfFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfFreeUpstreamMessageContents
// 地址：0x177dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x10e) {
    switch(*param_2) {
    case 0x8005:
    case 0x8006:
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      *(undefined4 *)(param_2 + 0x12) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x14) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x1c));
      *(undefined4 *)(param_2 + 0x1c) = 0;
      break;
    case 0x800e:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0x800f:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0x8010:
    case 0x8011:
    case 0x8013:
    case 0x801c:
    case 0x8028:
    case 0x802b:
    case 0x802c:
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
