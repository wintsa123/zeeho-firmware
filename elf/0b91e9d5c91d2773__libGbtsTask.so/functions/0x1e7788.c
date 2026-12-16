// 功能：从输入缓冲区逐字段反序列化 CsrBtCmDmL2caModeSettingsReq 消息。
// 名称：CsrBtCmDmL2caModeSettingsReqDes
// 地址：0x1e7788
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2caModeSettingsReqDes(undefined4 param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x20);
  pvVar2 = memset(pvVar2,0,0x20);
  CsrUint16Des(pvVar2,param_1,&local_20);
  CsrUint32Des((int)pvVar2 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 8,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0xc,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x10,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x14,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x18,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x1c,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x1d,param_1,&local_20);
  if (*(byte *)((int)pvVar2 + 0xc) == 0) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    bVar1 = *(byte *)((int)pvVar2 + 0x14);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar2 + 0xc) << 3);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0xc) << 3);
    *(void **)((int)pvVar2 + 8) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 0xc) << 3);
    bVar1 = *(byte *)((int)pvVar2 + 0x14);
  }
  if (bVar1 == 0) {
    bVar1 = *(byte *)((int)pvVar2 + 0x1c);
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)bVar1 << 3);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0x14) << 3);
    *(void **)((int)pvVar2 + 0x10) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 0x14) << 3);
    bVar1 = *(byte *)((int)pvVar2 + 0x1c);
  }
  if (bVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x18) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)bVar1 * 6);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0x1c) * 6);
    *(void **)((int)pvVar2 + 0x18) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 0x1c) * 6);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
