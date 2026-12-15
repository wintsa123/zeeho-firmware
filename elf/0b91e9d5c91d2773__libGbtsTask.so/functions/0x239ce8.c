// 功能：从输入缓冲区逐字段反序列化 CsrBtMapsGetMessageHeaderInd 消息。
// 名称：CsrBtMapsGetMessageHeaderIndDes
// 地址：0x239ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 * CsrBtMapsGetMessageHeaderIndDes(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  void *pvVar3;
  void *__src;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_20);
  CsrUint16Des(puVar1 + 2,param_1,&local_20);
  CsrMemCpyDes(puVar1 + 4,param_1,&local_20,4);
  CsrUint8Des(puVar1 + 8,param_1,&local_20);
  CsrUint8Des(puVar1 + 9,param_1,&local_20);
  CsrUint8Des(puVar1 + 10,param_1,&local_20);
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = (void *)CsrPmemAlloc(iVar2 + 2);
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = memset(pvVar3,0,iVar2 + 2);
  *(void **)(puVar1 + 4) = pvVar3;
  __src = (void *)(param_1 + local_20);
  iVar2 = CsrConverterUcs2ByteStrLen(__src);
  memcpy(pvVar3,__src,iVar2 + 2);
  CsrConverterUcs2ByteStrLen(*(undefined4 *)(puVar1 + 4));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar1;
}
