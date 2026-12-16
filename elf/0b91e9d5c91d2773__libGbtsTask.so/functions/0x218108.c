// 功能：从输入缓冲区逐字段反序列化 DM_SM_KEY_REQUEST_RSP_T 消息。
// 名称：DM_SM_KEY_REQUEST_RSP_TDes
// 地址：0x218108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEY_REQUEST_RSP_TDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x1c);
  pvVar1 = memset(pvVar1,0,0x1c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  switch(*(undefined4 *)((int)pvVar1 + 0x14)) {
  case 1:
    pvVar2 = (void *)CsrPmemAlloc(0x12);
    pvVar2 = memset(pvVar2,0,0x12);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrUint16Des(pvVar2,param_1,&local_20);
    CsrMemCpyDes(*(int *)((int)pvVar1 + 0x18) + 2,param_1,&local_20,0x10);
    break;
  case 2:
    pvVar2 = (void *)CsrPmemAlloc(0x1a);
    pvVar2 = memset(pvVar2,0,0x1a);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrUint16Des(pvVar2,param_1,&local_20);
    CsrMemCpyDes(*(int *)((int)pvVar1 + 0x18) + 2,param_1,&local_20,8);
    CsrMemCpyDes(*(int *)((int)pvVar1 + 0x18) + 10,param_1,&local_20,0x10);
    break;
  case 3:
    CsrUint16Des((int)pvVar1 + 0x18,param_1,&local_20);
    break;
  case 4:
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,0x10);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 0x10,param_1,&local_20);
    break;
  case 5:
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,0x10);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
