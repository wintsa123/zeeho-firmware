// 功能：实现 CsrBtGattUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrBtGattStdCfmSend、CsrStateEventExceptionWithInfo、CsrCmnListElementRemove、CsrBtGattQueueRestoreHandler，使用字符串 "CSR_BT_GATT_UNREGISTER_REQ no appElement"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUnregisterCfmHandler
// 地址：0x2e1fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUnregisterCfmHandler(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0xc);
  CsrBtGattStdCfmSend(0x8001,*(undefined4 *)(param_2 + 0xc),0,0x2e);
  if (iVar2 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_UNREGISTER_REQ no appElement",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_upstream.c"
               ,0x310);
  }
  else {
    CsrCmnListElementRemove(param_1 + 0x28,iVar2);
  }
  if (param_3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
