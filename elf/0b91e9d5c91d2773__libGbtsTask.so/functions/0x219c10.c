// 功能：从输入缓冲区逐字段反序列化 DM_HCI_ULP_ADVERTISING_REPORT_IND_T 消息。
// 名称：DM_HCI_ULP_ADVERTISING_REPORT_IND_TDes
// 地址：0x219c10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_ULP_ADVERTISING_REPORT_IND_TDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x2c);
  pvVar1 = memset(pvVar1,0,0x2c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 5,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0x18,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x1c,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1e,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x20,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 0x20) == '\0') {
    *(undefined4 *)((int)pvVar1 + 0x24) = 0;
  }
  else {
    uVar2 = CsrPmemAlloc();
    *(undefined4 *)((int)pvVar1 + 0x24) = uVar2;
    CsrMemCpyDes(uVar2,param_1,&local_20,*(undefined1 *)((int)pvVar1 + 0x20));
  }
  CsrUint8Des((int)pvVar1 + 0x28,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
