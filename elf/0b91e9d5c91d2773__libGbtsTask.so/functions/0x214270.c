// 功能：从输入缓冲区逐字段反序列化 CsrBtGattNotificationInd 消息。
// 名称：CsrBtGattNotificationIndDes
// 地址：0x214270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattNotificationIndDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x24);
  pvVar1 = memset(pvVar1,0,0x24);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x18,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1a,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_20,4);
  CsrUint32Des((int)pvVar1 + 0x20,param_1,&local_20);
  if (*(short *)((int)pvVar1 + 0x1a) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0x1a));
    *(void **)((int)pvVar1 + 0x1c) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined2 *)((int)pvVar1 + 0x1a));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
