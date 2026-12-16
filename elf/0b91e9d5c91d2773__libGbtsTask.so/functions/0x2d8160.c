// 功能：实现 CsrBtGattConnFsmBredrConnected：处理相关业务逻辑；调用 CsrBtGattConnFsmConnectOk、FUN_002d619c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrConnected
// 地址：0x2d8160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrConnected(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | (uint)*(ushort *)(param_2 + 0x44);
  CsrBtGattConnFsmConnectOk();
  FUN_002d619c(uVar2,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
