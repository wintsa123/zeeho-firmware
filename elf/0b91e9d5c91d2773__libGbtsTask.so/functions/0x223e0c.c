// 功能：从输入缓冲区逐字段反序列化 CsrBtHidhStatusInd 消息。
// 名称：CsrBtHidhStatusIndDes
// 地址：0x223e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhStatusIndDes(undefined4 param_1)

{
  short sVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x18);
  pvVar2 = memset(pvVar2,0,0x18);
  iVar4 = (int)pvVar2 + 0xc;
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 2,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 3,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 4,param_1,&local_28,4);
  CsrUint8Des((int)pvVar2 + 8,param_1,&local_28);
  CsrMemCpyDes(iVar4,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 0x10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x14,param_1,&local_28,4);
  if (*(byte *)((int)pvVar2 + 8) == 0) {
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    CsrCharStringDes(iVar4,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar2 + 0x10);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar2 + 8) << 4);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 8) << 4);
    *(void **)((int)pvVar2 + 4) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,(uint)*(byte *)((int)pvVar2 + 8) << 4);
    CsrCharStringDes(iVar4,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar2 + 0x10);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x10));
    *(void **)((int)pvVar2 + 0x14) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 0x10));
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
