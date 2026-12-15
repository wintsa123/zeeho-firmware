// 功能：实现 CsrBtAvrcpUtilConnRemoveCB：清理、释放相关资源或注销对象；调用 CsrCmnListDeinit、CsrPmemFree、CsrSchedTimerCancel、ap_is_log_enable、get_log_level，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilConnRemoveCB
// 地址：0x16dd90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilConnRemoveCB(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  CsrCmnListDeinit(param_1 + 0x24);
  CsrCmnListDeinit(param_1 + 0x48);
  CsrPmemFree(*(undefined4 *)(param_1 + 0xd8));
  CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x14),0);
  cVar3 = *(char *)(param_1 + 0x61);
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  bVar4 = cVar3 == '\x01';
  if (bVar4) {
    iVar2 = *(int *)(param_1 + 0xe0);
    cVar3 = *(char *)(iVar2 + 0x12) + -1;
  }
  if (bVar4) {
    *(char *)(iVar2 + 0x12) = cVar3;
  }
  cVar3 = *(char *)(*(int *)(param_1 + 0xe0) + 0x13);
  if (cVar3 != '\0') {
    *(char *)(*(int *)(param_1 + 0xe0) + 0x13) = cVar3 + -1;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x312ee0,*(undefined1 *)(*(int *)(param_1 + 0xe0) + 0x12),
                        *(undefined1 *)(*(int *)(param_1 + 0xe0) + 0x13));
  }
  CsrCmnListDeinit(param_1 + 0xb8);
  CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
