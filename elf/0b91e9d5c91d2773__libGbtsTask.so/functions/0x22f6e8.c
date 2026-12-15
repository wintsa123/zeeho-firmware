// 功能：从输入缓冲区逐字段反序列化 L2CA_RAW_DATA_IND_T 消息。
// 名称：L2CA_RAW_DATA_IND_TDes
// 地址：0x22f6e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * L2CA_RAW_DATA_IND_TDes(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  ushort local_26;
  int local_24;
  void *local_20;
  int local_1c;

  local_24 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x20);
  pvVar1 = memset(pvVar1,0,0x20);
  CsrUint16Des(pvVar1,param_1,&local_24);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_24);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_24);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_24);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_24);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_24);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_24);
  CsrUint16Des(&local_20,param_1,&local_24);
  *(uint *)((int)pvVar1 + 0x14) = (uint)local_20 & 0xffff;
  CsrUint8Des((int)pvVar1 + 0x18,param_1,&local_24);
  CsrUint16Des((int)pvVar1 + 0x1a,param_1,&local_24);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_24,4);
  CsrUint16Des(&local_26,param_1,&local_24);
  uVar2 = CsrMblkMallocCreate(&local_20,local_26);
  *(undefined4 *)((int)pvVar1 + 0x1c) = uVar2;
  memcpy(local_20,(void *)(local_24 + param_1),(uint)local_26);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
