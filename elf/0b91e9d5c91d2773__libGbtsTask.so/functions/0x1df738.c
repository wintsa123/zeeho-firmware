// 功能：从输入缓冲区逐字段反序列化 CsrBtCmSmLinkKeyRequestRes 消息。
// 名称：CsrBtCmSmLinkKeyRequestResDes
// 地址：0x1df738
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmLinkKeyRequestResDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xd,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 0xd) == '\0') {
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(byte *)((int)pvVar1 + 0xd));
    *(void **)((int)pvVar1 + 0x10) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined1 *)((int)pvVar1 + 0xd));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
