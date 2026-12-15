// 功能：实现 CsrBtGapInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrSchedTaskQueueGet、CsrBtCmMsgTransport、CsrBtCmReadLocalBdAddrReq_struct，使用字符串 "gocgap"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGapInit
// 地址：0x132e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapInit(undefined4 *param_1)

{
  undefined2 uVar1;
  void *pvVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *__src;
  undefined1 auStack_a4 [128];
  int local_24;

  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x130);
  pvVar2 = memset(pvVar2,0,0x130);
  *param_1 = pvVar2;
  gapAppInstData = pvVar2;
  memset(pvVar2,0,0x130);
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 0x27;
  uVar1 = CsrSchedTaskQueueGet();
  puVar3[1] = uVar1;
  CsrBtCmMsgTransport(puVar3);
  CsrSchedTaskQueueGet();
  CsrBtCmReadLocalBdAddrReq_struct();
  CsrBtCmMsgTransport();
  memset(auStack_a4,0,0x80);
  iVar4 = read_local_name(auStack_a4,0x80);
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar5 = ap_get_default_local_name();
      __android_log_print(4,"gocgap","set local default name:%s",uVar5);
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    *puVar3 = 0;
    uVar1 = CsrSchedTaskQueueGet();
    puVar3[1] = uVar1;
    ap_get_default_local_name();
    uVar5 = CsrStrDup();
    *(undefined4 *)(puVar3 + 2) = uVar5;
    CsrBtCmMsgTransport(puVar3);
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,"gocgap","set local conf name:%s",auStack_a4);
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    *puVar3 = 0;
    uVar1 = CsrSchedTaskQueueGet();
    puVar3[1] = uVar1;
    uVar5 = CsrStrDup(auStack_a4);
    *(undefined4 *)(puVar3 + 2) = uVar5;
    CsrBtCmMsgTransport(puVar3);
  }
  CsrSchedTaskQueueGet();
  CsrBtCmReadLocalNameReq_struct();
  CsrBtCmMsgTransport();
  *(undefined4 *)((int)pvVar2 + 0x58) = 4;
  uVar5 = defGlobalBdAddr._4_4_;
  *(undefined4 *)((int)pvVar2 + 0xe0) = (undefined4)defGlobalBdAddr;
  *(undefined4 *)((int)pvVar2 + 0xe4) = uVar5;
  iVar4 = read_passkey(defGlobalPin,0x10);
  if (iVar4 == 0) {
    __src = (char *)ap_get_default_pin_code();
    strcpy(defGlobalPin,__src);
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"gocgap","passkey:%s",defGlobalPin);
  }
  sVar6 = strlen(defGlobalPin);
  defGlobalPinLen = (undefined1)sVar6;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 8;
  uVar1 = CsrSchedTaskQueueGet();
  puVar3[1] = uVar1;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
  *(undefined1 *)((int)pvVar2 + 0x48) = 0;
  *(undefined1 *)((int)pvVar2 + 0x106) = 0;
  *(undefined1 *)((int)pvVar2 + 0x11a) = 0;
  *(undefined1 *)((int)pvVar2 + 0x11c) = 0;
  *(undefined1 *)((int)pvVar2 + 0x11d) = 0;
  *(undefined1 *)((int)pvVar2 + 0x11e) = 0;
  *(undefined1 *)((int)pvVar2 + 0x11f) = 0;
  *(undefined1 *)((int)pvVar2 + 0x120) = 0;
  *(undefined1 *)((int)pvVar2 + 0x121) = 0;
  *(undefined1 *)((int)pvVar2 + 0x122) = 0;
  *(undefined1 *)((int)pvVar2 + 0x123) = 0;
  *(undefined1 *)((int)pvVar2 + 0x124) = 0;
  *(undefined1 *)((int)pvVar2 + 0x125) = 0;
  *(undefined1 *)((int)pvVar2 + 0x126) = 0;
  *(undefined1 *)((int)pvVar2 + 0x127) = 0;
  *(undefined1 *)((int)pvVar2 + 0x128) = 0;
  *(undefined1 *)((int)pvVar2 + 0x129) = 0;
  *(undefined1 *)((int)pvVar2 + 0x12a) = 0;
  *(undefined1 *)((int)pvVar2 + 299) = 0;
  *(undefined2 *)((int)pvVar2 + 0x104) = 0xffff;
  *(undefined1 *)((int)pvVar2 + 0x49) = 4;
  uVar5 = CsrSchedTaskQueueGet();
  CsrBtCmWriteCodReq_struct(uVar5,2,0,0x400,8);
  CsrBtCmMsgTransport();
  iVar4 = default_setting_get_ProductId();
  iVar7 = default_setting_get_VendorId();
  uVar5 = default_setting_get_VendorSource();
  if (iVar7 == 0 || iVar4 == 0) {
    uVar9 = CsrSchedTaskQueueGet();
    CsrBtSdRegisterDiServiceRecordV13(uVar9,iVar7,iVar4,0xdfb,1,uVar5,0,0,0,0,0,0);
  }
  else {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,"gocgap","\n");
    }
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,"gocgap","------<vsrc:0x%x,vid:0x%04x,pid:0x%04x>------------",uVar5,
                          iVar7,iVar4);
    }
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,"gocgap","\n");
    }
    uVar9 = CsrSchedTaskQueueGet();
    CsrBtSdRegisterDiServiceRecordV13(uVar9,iVar7,iVar4,0x100,1,uVar5,0,0,0,0,0,0);
  }
  Start_WatchDog_Thread();
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
