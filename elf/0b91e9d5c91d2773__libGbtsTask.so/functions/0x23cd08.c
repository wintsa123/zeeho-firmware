// 功能：从输入缓冲区逐字段反序列化 CsrBtOpcConnectCfm 消息。
// 名称：CsrBtOpcConnectCfmDes
// 地址：0x23cd08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtOpcConnectCfmDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 6,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
