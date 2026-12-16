// 功能：实现 CsrBtScSetIoCapabilityReqHandler：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSetIoCapabilityReqHandler
// 地址：0x1893a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetIoCapabilityReqHandler(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 2);
  if ((bVar1 < 5) &&
     (*(byte *)(param_1 + 0x104) = bVar1, (int)((uint)*(ushort *)(param_1 + 0x172) << 0x1a) < 0)) {
    *(byte *)(param_1 + 0x104) = bVar1 | 0x80;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
