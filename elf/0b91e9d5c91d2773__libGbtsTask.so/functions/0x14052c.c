// 功能：实现 CsrBtAppTransportDeinit：清理、释放相关资源或注销对象；调用 block、ap_is_log_enable、get_log_level、__android_log_print、sleep，使用字符串 "CsrUartDrvDeinitialise"，并访问全局量 DAT_00485d34，根据条件分支处理。
// 名称：CsrBtAppTransportDeinit
// 地址：0x14052c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014055a) */

void CsrBtAppTransportDeinit(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,"CsrUartDrvDeinitialise");
    }
    sleep(1);
    UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x28);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x002b83b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
