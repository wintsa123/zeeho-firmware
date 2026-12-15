// 功能：实现 CsrBtCmSmUserConfirmationRequestNegResHandler：处理相关业务逻辑；调用 dm_sm_user_confirmation_request_neg_rsp、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmSmUserConfirmationRequestNegResHandler
// 地址：0x1a347c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmUserConfirmationRequestNegResHandler(int *param_1)

{
  int iVar1;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  iVar1 = *param_1;
  local_20 = *(undefined4 *)(iVar1 + 4);
  uStack_1c = *(undefined4 *)(iVar1 + 8);
  local_18 = *(undefined4 *)(iVar1 + 0x10);
  local_24[0] = *(undefined1 *)(iVar1 + 0xc);
  local_14 = __stack_chk_guard;
  dm_sm_user_confirmation_request_neg_rsp(local_24,0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
