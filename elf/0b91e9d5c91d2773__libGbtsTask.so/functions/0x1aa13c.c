// 功能：实现 CsrBtCmL2caCheckLegacyDetach：清理、释放相关资源或注销对象；调用 CsrBtCmReturnNumOfConnectionsToPeerDevice、CsrBtCmCheckSavedIncomingConnectMessages、dm_acl_close_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caCheckLegacyDetach
// 地址：0x1aa13c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caCheckLegacyDetach(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  puVar3 = (undefined4 *)(param_2 + 0x38);
  local_34 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*puVar3,*(undefined4 *)(param_2 + 0x3c))
  ;
  returnAclConnectionElement(param_1,*puVar3,*(undefined4 *)(param_2 + 0x3c),&local_34);
  if (((local_34 == 0 || iVar1 != 0) || ((*(ushort *)(param_2 + 0x6e) & 0x38) == 0)) ||
     (iVar1 = CsrBtCmCheckSavedIncomingConnectMessages
                        (param_1,*puVar3,*(undefined4 *)(param_2 + 0x3c)), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0x1b;
    *(undefined2 *)(param_1 + 0x16) = 0x43;
    local_30[0] = 0;
    *(undefined2 *)(param_1 + 0x10) = CSR_BT_CM_IFACEQUEUE;
    uVar2 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x138) = *puVar3;
    *(undefined4 *)(param_1 + 0x13c) = uVar2;
    *(undefined1 *)(local_34 + 0x72) = 1;
    local_2c = *puVar3;
    uStack_28 = *(undefined4 *)(param_2 + 0x3c);
    dm_acl_close_req(local_30,4,0x13);
    uVar2 = 1;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
