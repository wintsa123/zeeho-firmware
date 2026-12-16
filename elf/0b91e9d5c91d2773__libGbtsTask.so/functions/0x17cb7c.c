// 功能：实现 CsrBtHfSendSdsRegisterReq：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、__stack_chk_fail、CsrBtCmSdsRegisterReqExtSend，操作全局量 DAT_00313de0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendSdsRegisterReq
// 地址：0x17cb7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendSdsRegisterReq(int param_1)

{
  byte bVar1;
  int iVar2;
  void *__dest;

  iVar2 = __stack_chk_guard;
  __dest = (void *)CsrPmemAlloc(0x4b);
  memcpy(__dest,&DAT_00313de0,0x4b);
  *(undefined1 *)((int)__dest + 0x1b) = *(undefined1 *)(param_1 + 2);
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x48) & 0x1f;
  *(byte *)((int)__dest + 0x42) = bVar1;
  if (*(int *)(param_1 + 0x48) << 0x18 < 0) {
    *(byte *)((int)__dest + 0x42) = bVar1 | 0x20;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_HF_IFACEQUEUE,__dest,0x4b,*(undefined1 *)(param_1 + 2));
  return;
}
