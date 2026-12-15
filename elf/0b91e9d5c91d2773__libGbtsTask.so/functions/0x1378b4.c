// 功能：实现 CsrBtPacAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrBtBdAddrZero、__stack_chk_fail、FUN_001374f8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacAppInit
// 地址：0x1378b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAppInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x15c);
  pvVar3 = memset(pvVar3,0,0x15c);
  *param_1 = pvVar3;
  pbapAppInstData = pvVar3;
  CsrBtBdAddrZero((int)pvVar3 + 0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar3 + 0x40) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001374f8(pvVar3);
  return;
}
