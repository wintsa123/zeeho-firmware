// 功能：从输入缓冲区逐字段反序列化 CsrBtGattScanReq 消息。
// 名称：CsrBtGattScanReqDes
// 地址：0x21aea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattScanReqDes(undefined4 param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x18);
  pvVar2 = memset(pvVar2,0,0x18);
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 4,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 9,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0xc,param_1,&local_28,4);
  CsrUint8Des((int)pvVar2 + 0x10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x14,param_1,&local_28,4);
  if (*(byte *)((int)pvVar2 + 10) == 0) {
    bVar1 = *(byte *)((int)pvVar2 + 0x10);
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar2 + 10) * 0xc);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 10) * 0xc);
    *(void **)((int)pvVar2 + 0xc) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,(uint)*(byte *)((int)pvVar2 + 10) * 0xc);
    bVar1 = *(byte *)((int)pvVar2 + 0x10);
  }
  if (bVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc((uint)bVar1 << 3);
    pvVar3 = memset(pvVar3,0,(uint)*(byte *)((int)pvVar2 + 0x10) << 3);
    *(void **)((int)pvVar2 + 0x14) = pvVar3;
    if (*(char *)((int)pvVar2 + 0x10) != '\0') {
      uVar7 = 0;
      while( true ) {
        iVar6 = uVar7 * 8;
        CsrUint8Des((void *)((int)pvVar3 + iVar6),param_1,&local_28);
        CsrUint8Des(*(int *)((int)pvVar2 + 0x14) + iVar6 + 1,param_1,&local_28);
        CsrUint8Des(*(int *)((int)pvVar2 + 0x14) + iVar6 + 2,param_1,&local_28);
        iVar8 = *(int *)((int)pvVar2 + 0x14) + iVar6;
        if (*(char *)(iVar8 + 2) != '\0') {
          uVar4 = CsrPmemAlloc();
          iVar5 = *(int *)((int)pvVar2 + 0x14);
          *(undefined4 *)(iVar8 + 4) = uVar4;
          iVar6 = iVar6 + iVar5;
          CsrMemCpyDes(*(undefined4 *)(iVar6 + 4),param_1,&local_28,*(undefined1 *)(iVar6 + 2));
        }
        uVar7 = uVar7 + 1 & 0xff;
        if (*(byte *)((int)pvVar2 + 0x10) <= uVar7) break;
        pvVar3 = *(void **)((int)pvVar2 + 0x14);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
