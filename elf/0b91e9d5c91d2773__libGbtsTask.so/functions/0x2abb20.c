// 功能：实现 CsrIp_socketPfree：处理相关业务逻辑；调用 __stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrIp_socketPfree
// 地址：0x2abb20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrIp_socketPfree(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  char in_OV;

  if (in_OV == '\0') {
    param_4 = 0x1bcc50;
  }
  else {
    param_3 = 0x41a4;
  }
  piVar1 = *(int **)(param_4 + 0x2abb2c + param_3);
  if (*piVar1 != *piVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}
