// 功能：从输入缓冲区逐字段反序列化 CsrBtPacPullPbReq 消息。
// 名称：CsrBtPacPullPbReqDes
// 地址：0x23f51c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtPacPullPbReqDes(int param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *__src;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x24);
  pvVar1 = memset(pvVar1,0,0x24);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 10,param_1,&local_20,8);
  CsrUint8Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x18,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x19,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x1a,param_1,&local_20,8);
  CsrUint8Des((int)pvVar1 + 0x22,param_1,&local_20);
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = (void *)CsrPmemAlloc(iVar2 + 2);
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = memset(pvVar3,0,iVar2 + 2);
  *(void **)((int)pvVar1 + 4) = pvVar3;
  __src = (void *)(param_1 + local_20);
  iVar2 = CsrConverterUcs2ByteStrLen(__src);
  memcpy(pvVar3,__src,iVar2 + 2);
  CsrConverterUcs2ByteStrLen(*(undefined4 *)((int)pvVar1 + 4));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
