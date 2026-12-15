// 功能：实现 cmDmAclKickRoleSwitch：处理相关业务逻辑；调用 CsrBtCmPrivateSwitchRoleReqSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：cmDmAclKickRoleSwitch
// 地址：0x1a5080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cmDmAclKickRoleSwitch(int param_1)

{
  uint uVar1;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  returnNextAvailableAclConnectionElement(param_1,&local_18);
  if (local_18 != 0) {
    if (*(char *)(param_1 + 0x590) == '\0') {
      uVar1 = returnNumOfAclConnection(param_1);
      if (1 < uVar1) {
        CsrBtCmPrivateSwitchRoleReqSend
                  (*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x34),0);
      }
    }
    else {
      CsrBtCmPrivateSwitchRoleReqSend
                (*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x34),0);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
