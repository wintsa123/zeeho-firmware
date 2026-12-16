// 功能：从输入缓冲区逐字段反序列化 CsrTlsConfigCipherReq 消息。
// 名称：CsrTlsConfigCipherReqDes
// 地址：0x2b1aa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTlsConfigCipherReqDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x14);
  pvVar1 = memset(pvVar1,0,0x14);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 8,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_20);
  if (*(ushort *)((int)pvVar1 + 0xc) == 0) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)((int)pvVar1 + 0xc) << 1);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0xc) << 1);
    *(void **)((int)pvVar1 + 8) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,(uint)*(ushort *)((int)pvVar1 + 0xc) << 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
