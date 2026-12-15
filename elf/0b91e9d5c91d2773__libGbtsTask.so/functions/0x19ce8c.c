// 功能：实现 CsrBtCmReturnLowPowerSettings：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0019cece，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmReturnLowPowerSettings
// 地址：0x19ce8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReturnLowPowerSettings
               (int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  iVar3 = param_1 + 0x1dc;
  iVar2 = 0;
  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  do {
    iVar1 = CsrBtBdAddrEq(&local_30,iVar3);
    if (iVar1 != 0) {
      *param_4 = *(undefined2 *)(param_1 + iVar2 * 0x7c + 0x1e6);
      goto LAB_0019cece;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x7c;
  } while (iVar2 != 8);
  *param_4 = *(undefined2 *)(param_1 + 0x66);
LAB_0019cece:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
