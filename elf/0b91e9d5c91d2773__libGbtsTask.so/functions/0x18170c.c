// 功能：实现 CsrBtSppConnectedStateSppDataResHandler：处理相关业务逻辑；调用 CsrBtCmDataRes_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppDataResHandler
// 地址：0x18170c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDataResHandler(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char in_NG;

  if (in_NG == '\0') {
    param_4 = 0x41a4;
  }
  else {
    param_3 = 0x2e7064;
  }
  piVar2 = *(int **)(param_3 + 0x181718 + param_4);
  iVar1 = *piVar2;
  CsrBtCmDataRes_struct(*(undefined4 *)(param_1 + 0x28));
  if (iVar1 != *piVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
