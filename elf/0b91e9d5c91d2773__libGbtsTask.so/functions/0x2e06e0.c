// 功能：实现 CsrBtGattGetAttPrepareWriteSend：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、attlib_prepare_write_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattGetAttPrepareWriteSend
// 地址：0x2e06e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattGetAttPrepareWriteSend
               (int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  void *__dest;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = param_4 - (uint)*(ushort *)(param_1 + 0x1c);
  if (param_3 + -4 <= (int)uVar2) {
    uVar2 = param_3 - 5;
  }
  uVar2 = uVar2 & 0xffff;
  __dest = (void *)CsrPmemAlloc(uVar2);
  memcpy(__dest,(void *)((uint)*(ushort *)(param_1 + 0x1c) + param_5),uVar2);
  attlib_prepare_write_req
            (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0x16),
             param_2,uVar2,__dest,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
