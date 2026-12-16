// 功能：实现 CsrBtCmSmUserPasskeyRequestResHandler：处理相关业务逻辑；调用 dm_sm_user_passkey_request_rsp、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmSmUserPasskeyRequestResHandler
// 地址：0x1a34c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmUserPasskeyRequestResHandler(int *param_1)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_28 = *(undefined4 *)(iVar1 + 4);
  uStack_24 = *(undefined4 *)(iVar1 + 8);
  local_20 = *(undefined4 *)(iVar1 + 0x10);
  local_2c[0] = *(undefined1 *)(iVar1 + 0xc);
  local_1c = __stack_chk_guard;
  dm_sm_user_passkey_request_rsp(local_2c,*(undefined4 *)(iVar1 + 0x14),0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
