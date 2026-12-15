// 功能：实现 DM_HCI_EXTENDED_INQUIRY_RESULT_IND_TSerFree：清理、释放相关资源或注销对象；调用 FUN_00215d94、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：DM_HCI_EXTENDED_INQUIRY_RESULT_IND_TSerFree
// 地址：0x21900c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_EXTENDED_INQUIRY_RESULT_IND_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00215d94(param_1 + 0x1c);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
