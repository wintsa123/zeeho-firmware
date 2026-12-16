// 功能：从输入缓冲区逐字段反序列化 CsrIpSocketUdpMulticastUnsubscribeCfm 消息。
// 名称：CsrIpSocketUdpMulticastUnsubscribeCfmDes
// 地址：0x2ac900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrIpSocketUdpMulticastUnsubscribeCfmDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x28);
  pvVar1 = memset(pvVar1,0,0x28);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 5,param_1,&local_20,0x10);
  CsrMemCpyDes((int)pvVar1 + 0x15,param_1,&local_20,0x10);
  CsrUint16Des((int)pvVar1 + 0x26,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
