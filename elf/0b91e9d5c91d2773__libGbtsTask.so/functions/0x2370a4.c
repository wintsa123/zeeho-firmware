// 功能：从输入缓冲区逐字段反序列化 CsrBtMapsGetMessageListingHeaderRes 消息。
// 名称：CsrBtMapsGetMessageListingHeaderResDes
// 地址：0x2370a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtMapsGetMessageListingHeaderResDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_28,4);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 0xc,param_1,&local_28,4);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_28,4);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_28);
  CsrUtf8StringDes((int)pvVar1 + 4,param_1,&local_28);
  CsrUtf8StringDes((int)pvVar1 + 0xc,param_1,&local_28);
  CsrUtf8StringDes((int)pvVar1 + 0x10,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
