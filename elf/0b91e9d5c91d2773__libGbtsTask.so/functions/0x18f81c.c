// 功能：实现 CsrBtSdInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_get_module、ap_is_log_enable、get_log_level，使用字符串 "Changing mainInst->appState state from %d to …"，并访问全局量 LAB_0018f882，按多分支选择处理路径。
// 名称：CsrBtSdInit
// 地址：0x18f81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdInit(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;

  iVar2 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0xbc);
  pvVar3 = memset(pvVar3,0,0xbc);
  *param_1 = pvVar3;
  *(undefined2 *)((int)pvVar3 + 4) = 0xffff;
  uVar4 = ap_get_module();
  switch(uVar4) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
    break;
  default:
    iVar5 = ap_get_module();
    if (iVar5 - 0x8701U < 4) {
      *(undefined4 *)((int)pvVar3 + 0xa8) = 5000;
      *(undefined4 *)((int)pvVar3 + 0xb0) = 1000;
      goto LAB_0018f882;
    }
  }
  *(undefined4 *)((int)pvVar3 + 0xa8) = 0;
  *(undefined4 *)((int)pvVar3 + 0xb0) = 0;
LAB_0018f882:
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)((int)pvVar3 + 8),3);
  }
  *(undefined1 *)((int)pvVar3 + 8) = 3;
  CsrCmnListInit((int)pvVar3 + 0x14,0,0,CsrBtSdUtilDeviceInfoDeinit);
  *(undefined4 *)((int)pvVar3 + 0x44) = 0;
  *(undefined4 *)((int)pvVar3 + 0x2c) = 100;
  *(undefined4 *)((int)pvVar3 + 0x34) = 0x19;
  CsrCmnListInit((int)pvVar3 + 0x48,0,0,CsrBtSdUtilSearchInstDeinit);
  *(undefined4 *)((int)pvVar3 + 0x80) = 2000;
  *(undefined1 *)((int)pvVar3 + 0x78) = 4;
  uVar4 = CsrBtUtilSdcInit(CsrBtSdReadSdpResultHandler,CSR_BT_SD_IFACEQUEUE);
  *(undefined4 *)((int)pvVar3 + 0x90) = uVar4;
  puVar6 = (undefined4 *)CsrPmemAlloc(0x14);
  *(undefined4 **)((int)pvVar3 + 0x84) = puVar6;
  *(undefined2 *)((int)pvVar3 + 0x8a) = 5;
  *puVar6 = 0x1200;
  uVar1 = CSR_BT_SD_IFACEQUEUE;
  *(undefined2 *)((int)pvVar3 + 0x88) = 1;
  CsrBtCmRegisterHandlerReq_struct(0,uVar1,0);
  CsrBtCmPutMessageDownstream();
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)((int)pvVar3 + 6),0xc);
  }
  *(undefined1 *)((int)pvVar3 + 6) = 0xc;
  uVar4 = CsrBtGattRegisterReq_struct(CSR_BT_SD_IFACEQUEUE,0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = CSR_BT_SD_IFACEQUEUE;
  *(undefined4 *)(puVar7 + 2) = 0x200;
  puVar7[1] = uVar1;
  *puVar7 = 10;
  puVar7[4] = 1;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar7);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar3 + 0xac) = 0;
  *(undefined4 *)((int)pvVar3 + 0xa4) = 0;
  *(undefined4 *)((int)pvVar3 + 0xb4) = 0;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
