// 功能：实现 CsrBtGattConnFsmPeripheralParamFailed：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002d5874、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmPeripheralParamFailed
// 地址：0x2d8844
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPeripheralParamFailed(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmPeripheralParamFailed");
  }
  FUN_002d5874(param_1,param_2,0x808);
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListElementRemove(*param_1 + 0x40,param_2);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
