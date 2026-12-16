// 功能：从输入缓冲区逐字段反序列化 CsrBtScDatabaseCfm 消息。
// 名称：CsrBtScDatabaseCfmDes
// 地址：0x2480cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDatabaseCfmDes(undefined4 param_1)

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
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xd,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x13,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x14,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x18,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 0x13) == '\0') {
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(byte *)((int)pvVar1 + 0x13));
    *(void **)((int)pvVar1 + 0x14) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined1 *)((int)pvVar1 + 0x13));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
