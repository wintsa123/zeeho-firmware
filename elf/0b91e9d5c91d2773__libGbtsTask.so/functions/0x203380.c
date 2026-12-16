// 功能：从输入缓冲区逐字段反序列化 DM_SM_WRITE_AUTHENTICATED_PAYLOAD_TIMEOUT_REQ_T 消息。
// 名称：DM_SM_WRITE_AUTHENTICATED_PAYLOAD_TIMEOUT_REQ_TDes
// 地址：0x203380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * DM_SM_WRITE_AUTHENTICATED_PAYLOAD_TIMEOUT_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  bool bVar2;
  ushort local_22;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x1c);
  pvVar1 = memset(pvVar1,0,0x1c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint16Des(&local_22,param_1,&local_20);
  *(uint *)((int)pvVar1 + 0x10) = (uint)local_22;
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des(&local_22,param_1,&local_20);
  bVar2 = local_1c != __stack_chk_guard;
  *(uint *)((int)pvVar1 + 0x18) = (uint)local_22;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
