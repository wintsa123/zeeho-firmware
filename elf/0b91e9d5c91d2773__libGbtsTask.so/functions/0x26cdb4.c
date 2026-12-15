// 功能：实现 sm_handle_advertising_report：解析输入并执行相应处理流程；调用 tbdaddr_is_private_resolvable、tbdaddr_is_private_nonresolvable、tbdaddr_copy、CsrPmemFree、dm_sm_resolve_address，操作全局量 LAB_0026ce40，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_advertising_report
// 地址：0x26cdb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_advertising_report(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 8;
  *(undefined1 *)(param_1 + 0x14) = 0xff;
  iVar1 = __stack_chk_guard;
  iVar2 = tbdaddr_is_private_resolvable(iVar3);
  if (iVar2 == 0) {
    iVar2 = tbdaddr_is_private_nonresolvable(iVar3);
    if (iVar2 == 0) {
      tbdaddr_copy(param_1 + 0x14,iVar3);
    }
  }
  else {
    if ((int)smcb_privacy_aes_hci != 0) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x24));
      if (iVar1 == __stack_chk_guard) {
        CsrPmemFree(param_1);
        return;
      }
      goto LAB_0026ce40;
    }
    smcb_privacy_aes_hci._6_2_ = 0;
    smcb_privacy_aes_hci._4_1_ = smcb_privacy_aes_hci._4_1_ + '\x01';
    iVar2 = dm_sm_resolve_address(iVar3);
    if (iVar2 != 0) {
      smcb_privacy_aes_hci._0_4_ = param_1;
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0026ce40;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    DM_SendMessageAMphandle(param_1);
    return;
  }
LAB_0026ce40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
