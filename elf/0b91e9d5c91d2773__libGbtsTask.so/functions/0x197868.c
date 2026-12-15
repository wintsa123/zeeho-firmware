// 功能：实现 CsrBtCmDmCancelPageOrDetach：清理、释放相关资源或注销对象；调用 dm_hci_create_connection_cancel、CsrBtCmReturnNumOfConnectionsToPeerDevice、CsrBtCmCheckSavedIncomingConnectMessages、ap_is_log_enable、get_log_level，使用字符串 "BtCmReturnNumOfConnectionsToPeerDevice:%d"，并访问全局量 DAT_0…
// 名称：CsrBtCmDmCancelPageOrDetach
// 地址：0x197868
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmCancelPageOrDetach(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_38 = param_2;
  uStack_34 = param_3;
  returnAclConnectionElement(param_1,param_2,param_3,&local_2c);
  if (local_2c == 0) {
    dm_hci_create_connection_cancel(&local_38,0);
    uVar4 = 0;
  }
  else {
    uVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,local_38,uStack_34);
    uVar2 = CsrBtCmCheckSavedIncomingConnectMessages(param_1,local_38,uStack_34);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmReturnNumOfConnectionsToPeerDevice:%d",uVar1);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmCheckSavedIncomingConnectMessages:%d",uVar2);
    }
    if (((uVar2 | uVar1) & 0xff) == 0) {
      local_28[0] = (undefined1)(uVar2 | uVar1);
      local_24 = local_38;
      uStack_20 = uStack_34;
      dm_acl_close_req(local_28,4,0x13,0);
      uVar4 = 1;
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"drop sdc opening ...add by caizhiyong cancel 2024");
      }
      sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      uVar4 = 0;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
