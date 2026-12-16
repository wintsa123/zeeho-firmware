// 功能：从输入缓冲区逐字段反序列化 CsrBtGattPeripheralReq 消息。
// 名称：CsrBtGattPeripheralReqDes
// 地址：0x215190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattPeripheralReqDes(undefined4 param_1)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x2c);
  pvVar2 = memset(pvVar2,0,0x2c);
  CsrUint16Des(pvVar2,param_1,&local_20);
  CsrUint32Des((int)pvVar2 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar2 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x12,param_1,&local_20);
  CsrUint32Des((int)pvVar2 + 0x14,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x18,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x1c,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x20,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x24,param_1,&local_20,4);
  CsrUint16Des((int)pvVar2 + 0x28,param_1,&local_20);
  if (*(char *)((int)pvVar2 + 0x18) == '\0') {
    *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
    cVar1 = *(char *)((int)pvVar2 + 0x20);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0x18));
    *(void **)((int)pvVar2 + 0x1c) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined1 *)((int)pvVar2 + 0x18));
    cVar1 = *(char *)((int)pvVar2 + 0x20);
  }
  if (cVar1 == '\0') {
    *(undefined4 *)((int)pvVar2 + 0x24) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0x20));
    *(void **)((int)pvVar2 + 0x24) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined1 *)((int)pvVar2 + 0x20));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
