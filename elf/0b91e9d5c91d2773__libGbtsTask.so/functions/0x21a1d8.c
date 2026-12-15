// 功能：从输入缓冲区逐字段反序列化 DM_SYNC_RENEGOTIATE_REQ_T 消息。
// 名称：DM_SYNC_RENEGOTIATE_REQ_TDes
// 地址：0x21a1d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SYNC_RENEGOTIATE_REQ_TDes(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0xc);
  CsrUint16Des(iVar1,param_1,&local_20);
  CsrUint16Des(iVar1 + 2,param_1,&local_20);
  CsrUint16Des(iVar1 + 4,param_1,&local_20);
  if (*(ushort *)(iVar1 + 4) == 0) {
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    CsrUint16Des(uVar2,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 8) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 8) + 4,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 8) + 6,param_1,&local_20);
    CsrUint32Des(*(int *)(iVar1 + 8) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)(iVar1 + 8) + 0xc,param_1,&local_20);
  }
  else {
    uVar2 = CsrPmemAlloc((uint)*(ushort *)(iVar1 + 4) << 1);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    CsrMemCpyDes(uVar2,param_1,&local_20,(*(ushort *)(iVar1 + 4) & 0x7fff) << 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
