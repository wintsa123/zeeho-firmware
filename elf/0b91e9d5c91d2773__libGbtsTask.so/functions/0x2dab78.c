// 功能：实现 CsrBtGattDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtGattResetPrivateCentralTimer、CsrCmnListDeinit、CsrBtUtilSdcRfcDeinit、CsrPmemFree，使用字符串 "GATT deinit - unknown event class"，并访问全局量 LAB_002dabc0，根据条件分支处理。
// 名称：CsrBtGattDeinit
// 地址：0x2dab78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDeinit(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort local_2e;
  int local_2c;

  iVar3 = *param_1;
  local_2c = __stack_chk_guard;
  local_2e = 0;
  do {
    iVar1 = CsrSchedMessageGet(&local_2e,iVar3 + 0xc);
    if (iVar1 == 0) {
      CsrBtGattResetPrivateCentralTimer(iVar3);
      CsrCmnListDeinit(iVar3 + 0x10);
      CsrCmnListDeinit(iVar3 + 0x28);
      CsrCmnListDeinit(iVar3 + 0x88);
      CsrCmnListDeinit(iVar3 + 0x40);
      CsrCmnListDeinit(iVar3 + 0x58);
      CsrCmnListDeinit(iVar3 + 0x70);
      CsrBtUtilSdcRfcDeinit(iVar3 + 0xa0);
      CsrPmemFree(*(undefined4 *)(iVar3 + 8));
      CsrPmemFree(iVar3);
      *param_1 = 0;
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (local_2e == 0x102) {
      CsrBtScFreeUpstreamMessageContents(0x102,*(undefined4 *)(iVar3 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
    }
    else if (local_2e < 0x103) {
      if (local_2e == 4) {
        dm_free_upstream_primitive(*(undefined4 *)(iVar3 + 0xc));
        uVar2 = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      else if (local_2e == 0x12) {
        attlib_free(*(undefined4 *)(iVar3 + 0xc));
        uVar2 = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      else {
LAB_002dabc0:
        CsrStateEventExceptionWithInfo
                  ("GATT deinit - unknown event class",local_2e,0,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0xf7);
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
      }
    }
    else if (local_2e == 0x11e) {
      CsrBtSdFreeUpstreamMessageContents(0x11e,*(undefined4 *)(iVar3 + 0xc));
      CsrBtSdPrivateFreeUpstreamMessageContents(0x11e,*(undefined4 *)(iVar3 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
    }
    else if (local_2e == 0x131) {
      CsrBtGattFreeDownstreamMessageContents(0x131,*(undefined4 *)(iVar3 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
    }
    else {
      if (local_2e != 0x104) goto LAB_002dabc0;
      CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined4 *)(iVar3 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
    }
    CsrPmemFree(uVar2);
  } while( true );
}
