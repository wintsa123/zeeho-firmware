// 功能：从输入缓冲区逐字段反序列化 CsrIpSocketTcpAcceptInd 消息。
// 名称：CsrIpSocketTcpAcceptIndDes
// 地址：0x2ad7b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrIpSocketTcpAcceptIndDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x1a);
  pvVar1 = memset(pvVar1,0,0x1a);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 5,param_1,&local_20,0x10);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x18,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
