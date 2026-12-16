// 功能：从输入缓冲区逐字段反序列化 DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_T 消息。
// 名称：DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TDes
// 地址：0x217914
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x1c);
  pvVar1 = memset(pvVar1,0,0x1c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 8) == '\0') {
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar2;
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)((int)pvVar1 + 0x14) = uVar2;
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)((int)pvVar1 + 0x18) = uVar2;
    CsrMemCpyDes(*(undefined4 *)((int)pvVar1 + 0xc),param_1,&local_20,0x10);
    CsrMemCpyDes(*(undefined4 *)((int)pvVar1 + 0x10),param_1,&local_20,0x10);
    CsrMemCpyDes(*(undefined4 *)((int)pvVar1 + 0x14),param_1,&local_20,0x10);
    CsrMemCpyDes(*(undefined4 *)((int)pvVar1 + 0x18),param_1,&local_20,0x10);
  }
  else {
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    *(undefined4 *)((int)pvVar1 + 0x18) = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
