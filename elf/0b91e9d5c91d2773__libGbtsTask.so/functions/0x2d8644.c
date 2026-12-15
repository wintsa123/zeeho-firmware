// 功能：实现 CsrBtGattConnFsmBredrAcceptAttConnected：处理相关业务逻辑；调用 CsrBtGattConnFsmBredrAcceptConnected、FUN_002d5918、CsrBtGattReadByUuidPrivateHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrAcceptAttConnected
// 地址：0x2d8644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAcceptAttConnected(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  CsrBtGattConnFsmBredrAcceptConnected();
  FUN_002d5918(uVar2,param_2);
  CsrBtGattReadByUuidPrivateHandler(uVar2,0x2a05,*(undefined4 *)(param_2 + 0x20));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
