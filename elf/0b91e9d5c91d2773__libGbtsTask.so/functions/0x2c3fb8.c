// 功能：实现 CsrBtLeBrowserAppUuid16ToUuid128：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtLeBrowserAppUuid16ToUuid128
// 地址：0x2c3fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppUuid16ToUuid128(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(0x11);
  *puVar2 = 2;
  puVar2[1] = (char)param_1;
  puVar2[2] = (char)((uint)param_1 >> 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
