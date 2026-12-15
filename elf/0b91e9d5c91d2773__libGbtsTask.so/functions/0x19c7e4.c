// 功能：实现 CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend：设置、写入或发送数据；调用 dm_hci_write_lp_settings、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend
// 地址：0x19c7e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  returnAclConnectionElement(param_1,param_2,param_3,&local_20);
  if (param_4 != 0xff) {
    *(char *)(param_1 + 0x18c) = (char)param_4;
  }
  if (local_20 != 0) {
    *(undefined2 *)(local_20 + 0x38) = param_5;
  }
  dm_hci_write_lp_settings(&local_28,param_5,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
