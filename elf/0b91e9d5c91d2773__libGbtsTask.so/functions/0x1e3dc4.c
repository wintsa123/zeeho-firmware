// 功能：从输入缓冲区逐字段反序列化 CsrBtCmLeAdvertiseReq 消息。
// 名称：CsrBtCmLeAdvertiseReqDes
// 地址：0x1e3dc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAdvertiseReqDes(undefined4 param_1)

{
  char cVar1;
  void *pvVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x28);
  pvVar2 = memset(pvVar2,0,0x28);
  CsrUint16Des(pvVar2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 6,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 7,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 8,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0xc,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x10,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x14,param_1,&local_20,4);
  CsrUint16Des((int)pvVar2 + 0x18,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x1a,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x1c,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x1d,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x1e,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x20,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x24,param_1,&local_20,4);
  if (*(char *)((int)pvVar2 + 8) == '\0') {
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    cVar1 = *(char *)((int)pvVar2 + 0x10);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc();
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar2 + 8));
    *(void **)((int)pvVar2 + 0xc) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,*(undefined1 *)((int)pvVar2 + 8));
    cVar1 = *(char *)((int)pvVar2 + 0x10);
  }
  if (cVar1 == '\0') {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc();
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar2 + 0x10));
    *(void **)((int)pvVar2 + 0x14) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,*(undefined1 *)((int)pvVar2 + 0x10));
  }
  if (*(int *)((int)pvVar2 + 0x24) != 0) {
    puVar3 = (undefined1 *)CsrPmemAlloc(0xc);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 **)((int)pvVar2 + 0x24) = puVar3;
    CsrUint8Des(puVar3,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar2 + 0x24) + 4,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar2 + 0x24) + 8,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar2 + 0x24) + 10,param_1,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
