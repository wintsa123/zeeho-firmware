// 功能：实现 CsrBtGattConnFsmPrivatePeripheralAttConnectInitiating：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattConnFsmAttConnectInitiating、FUN_002d54d0、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectInitiating
// 地址：0x2d95c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectInitiating(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  CsrBtGattConnFsmAttConnectInitiating();
  FUN_002d54d0(uVar2,0x10000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
