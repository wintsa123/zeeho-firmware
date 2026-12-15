// 功能：从输入缓冲区逐字段反序列化 CsrBtCmLeScanReq 消息。
// 名称：CsrBtCmLeScanReqDes
// 地址：0x1e5e30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeScanReqDes(undefined4 param_1)

{
  void *pvVar1;
  undefined1 *puVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x14);
  pvVar1 = memset(pvVar1,0,0x14);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 6,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 7,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xd,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_20,4);
  if (*(int *)((int)pvVar1 + 0x10) != 0) {
    puVar2 = (undefined1 *)CsrPmemAlloc(0xc);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 **)((int)pvVar1 + 0x10) = puVar2;
    CsrUint8Des(puVar2,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x10) + 4,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x10) + 8,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x10) + 10,param_1,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
