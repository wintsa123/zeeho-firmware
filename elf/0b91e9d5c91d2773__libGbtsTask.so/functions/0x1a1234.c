// 功能：实现 CsrBtCmSmRemoveDeviceReqHandler：清理、释放相关资源或注销对象；调用 dm_sm_remove_device_req、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmSmRemoveDeviceReqHandler
// 地址：0x1a1234
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmRemoveDeviceReqHandler(int *param_1)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar1 = *param_1;
  local_24 = *(undefined4 *)(iVar1 + 4);
  uStack_20 = *(undefined4 *)(iVar1 + 8);
  local_28[0] = *(undefined1 *)(iVar1 + 0xc);
  local_1c = __stack_chk_guard;
  dm_sm_remove_device_req(CSR_BT_CM_IFACEQUEUE,local_28,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
