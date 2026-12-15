// 功能：实现 sm_handle_passkey_response：解析输入并执行相应处理流程；调用 sm_find_by_tbdaddr、sm_pdu_from_air、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_passkey_response
// 地址：0x26b198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_passkey_response(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = sm_find_by_tbdaddr(param_1 + 4);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    sm_pdu_from_air(iVar2,0xd,param_1 + 0x14);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
