// 功能：实现 ObexUtilPfreeDigestChallengePointer：处理相关业务逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilPfreeDigestChallengePointer
// 地址：0x15d040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilPfreeDigestChallengePointer(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x24));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x14));
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
