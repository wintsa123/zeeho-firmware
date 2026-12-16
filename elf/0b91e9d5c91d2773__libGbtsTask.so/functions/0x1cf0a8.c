// 功能：从输入缓冲区逐字段反序列化 CsrBtAvDiscoverCfm 消息。
// 名称：CsrBtAvDiscoverCfmDes
// 地址：0x1cf0a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDiscoverCfmDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x10);
  pvVar1 = memset(pvVar1,0,0x10);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 3,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 8,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  if (*(byte *)((int)pvVar1 + 4) == 0) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar1 + 4) << 2);
    pvVar2 = memset(pvVar2,0,(uint)*(byte *)((int)pvVar1 + 4) << 2);
    *(void **)((int)pvVar1 + 8) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,(uint)*(byte *)((int)pvVar1 + 4) << 2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
