// 功能：实现 returnNextAvailableAclConnectionElement：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、__stack_chk_fail，操作全局量 LAB_0019cd1c，根据条件分支处理，包含循环遍历。
// 名称：returnNextAvailableAclConnectionElement
// 地址：0x19cce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnNextAvailableAclConnectionElement(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + 0x1dc;
  iVar3 = 0;
  do {
    iVar2 = CsrBtBdAddrEqZero(iVar4);
    if (iVar2 == 0) {
      *param_2 = param_1 + iVar3 * 0x7c + 0x1ac;
      goto LAB_0019cd1c;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x7c;
  } while (iVar3 != 8);
  *param_2 = 0;
LAB_0019cd1c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
