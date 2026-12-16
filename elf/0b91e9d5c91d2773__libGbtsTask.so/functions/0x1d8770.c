// 功能：从输入缓冲区逐字段反序列化 CsrBtCmConnectReq 消息。
// 名称：CsrBtCmConnectReqDes
// 地址：0x1d8770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtCmConnectReqDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x2c);
  pvVar1 = memset(pvVar1,0,0x2c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xf,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x11,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x13,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x15,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x17,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x18,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1a,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0x1c,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x20,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x22,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x24,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x26,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x27,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x28,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
