// 功能：从输入缓冲区逐字段反序列化 CsrAmAudioPathAddSinkReq 消息。
// 名称：CsrAmAudioPathAddSinkReqDes
// 地址：0x29c2b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathAddSinkReqDes(undefined4 param_1)

{
  void *pvVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0xc,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x14,param_1,&local_20,4);
  if (*(int *)((int)pvVar1 + 0xc) != 0) {
    puVar2 = (undefined1 *)CsrPmemAlloc(6);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *(undefined1 **)((int)pvVar1 + 0xc) = puVar2;
    CsrUint16Des(puVar2,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0xc) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0xc) + 4,param_1,&local_20);
  }
  if (*(byte *)((int)pvVar1 + 0x10) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar1 + 0x10) * 0xc);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar1 + 0x10) * 0xc);
    *(void **)((int)pvVar1 + 0x14) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,(uint)*(byte *)((int)pvVar1 + 0x10) * 0xc);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
