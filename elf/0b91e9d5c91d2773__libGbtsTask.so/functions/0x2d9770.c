// 功能：实现 CsrBtGattConnFsmPrivatePeripheralAttConnectedDirected：处理相关业务逻辑；调用 FUN_002d62e4、FUN_002d5d20、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectedDirected
// 地址：0x2d9770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectedDirected(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  *(undefined2 *)(param_2 + 0x44) = 0;
  iVar1 = __stack_chk_guard;
  FUN_002d62e4(uVar2,param_1);
  FUN_002d5d20(uVar2,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
