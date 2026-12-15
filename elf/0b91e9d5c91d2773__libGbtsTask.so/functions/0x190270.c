// 功能：实现 CsrBtSdInsertServiceRecordHandle：设置、写入或发送数据；调用 CsrBtSdGetServiceRecordHandleIndex、CsrPmemAlloc、memset、memcpy、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdInsertServiceRecordHandle
// 地址：0x190270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdInsertServiceRecordHandle(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t __n;
  void *__src;
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = CsrBtSdGetServiceRecordHandleIndex(param_1,0,&local_26);
  if (iVar1 == 0) {
    __src = *(void **)(param_1 + 0xa0);
    uVar2 = *(ushort *)(param_1 + 0x9e) + 5;
    __n = (uint)*(ushort *)(param_1 + 0x9e) * 4;
    *(short *)(param_1 + 0x9e) = (short)uVar2;
    pvVar3 = (void *)CsrPmemAlloc((uVar2 & 0xffff) << 2);
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)(param_1 + 0x9e) << 2);
    *(void **)(param_1 + 0xa0) = pvVar3;
    if (__src != (void *)0x0) {
      memcpy(pvVar3,__src,__n);
      CsrPmemFree(__src);
      pvVar3 = *(void **)(param_1 + 0xa0);
    }
    *(undefined4 *)((int)pvVar3 + __n) = param_2;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + (uint)local_26 * 4) = param_2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
