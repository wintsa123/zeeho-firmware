// 功能：从输入缓冲区逐字段反序列化 CsrBtPacAuthenticateRes 消息。
// 名称：CsrBtPacAuthenticateResDes
// 地址：0x23ff5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAuthenticateResDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x10);
  pvVar1 = memset(pvVar1,0,0x10);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_28,4);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 0xc,param_1,&local_28,4);
  if (*(short *)((int)pvVar1 + 8) == 0) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 8));
    *(void **)((int)pvVar1 + 4) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_28,*(undefined2 *)((int)pvVar1 + 8));
  }
  CsrCharStringDes((int)pvVar1 + 0xc,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
