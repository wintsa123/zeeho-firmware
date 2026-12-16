// 功能：实现 DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TSerFree
// 地址：0x2179e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
