// 功能：实现 CsrBtCml2caCancelAcceptConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、BtCmServiceManagerLocalQueueHandler，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCml2caCancelAcceptConnectReqHandler
// 地址：0x1aad08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caCancelAcceptConnectReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromCancelledBtConnIdPsm,
                           *param_1 + 4);
  iVar3 = __stack_chk_guard;
  if (iVar2 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCml2caCancelAcceptConnectReqHandler",1000);
    }
    if (iVar1 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    param_1[0x184] = iVar2;
    *(undefined4 *)(iVar4 + 4) = 0x1a;
    *(undefined4 *)(iVar4 + 0x10) = 1;
    if (iVar1 == iVar3) {
      CsrBtCmWriteClassOfDevice(1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
