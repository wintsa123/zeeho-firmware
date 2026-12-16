// 功能：实现 CsrBtGattConnFsmPrivatePeripheralAttConnectedUndirected：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002d62e4、CsrBtGattDisconnectReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivatePeripheralAttConnectedUndirected
// 地址：0x2d97b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAttConnectedUndirected(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)*param_1;
  *(undefined2 *)(param_2 + 0x44) = 0;
  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s",
                        "CsrBtGattConnFsmPrivatePeripheralAttConnectedUndirected");
  }
  FUN_002d62e4(puVar4,param_1);
  uVar3 = CsrBtGattDisconnectReq_struct(*puVar4,0x10000);
  CsrBtGattNewReqHandler(puVar4,uVar3,0x10000,*puVar4,0x2d5d21,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
