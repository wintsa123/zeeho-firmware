// 功能：从输入缓冲区逐字段反序列化 CsrBtCmPortnegCfm 消息。
// 名称：CsrBtCmPortnegCfmDes
// 地址：0x1d7f18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtCmPortnegCfmDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 9,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xb,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xd,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xf,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
