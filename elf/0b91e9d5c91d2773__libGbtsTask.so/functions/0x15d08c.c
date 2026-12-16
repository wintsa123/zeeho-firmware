// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、ObexUtilPfreeDigestChallengePointer、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015d08c
// 地址：0x15d08c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d08c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x94));
  if (param_2 != 0) {
    ObexUtilPfreeDigestChallengePointer(param_1 + 0x78);
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x6c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xa8));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x90));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x74));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xe0));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xd4));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xd8));
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xce) = 0xff;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
