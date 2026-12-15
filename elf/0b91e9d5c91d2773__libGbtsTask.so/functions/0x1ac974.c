// 功能：实现 returnAclTable：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：returnAclTable
// 地址：0x1ac974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnAclTable(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + 0x1dc;
  iVar3 = 0;
  do {
    iVar2 = CsrBtBdAddrEq(iVar4,param_2);
    if (iVar2 != 0) {
      iVar2 = iVar3 * 0x7c + param_1 + 0x1ac;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x7c;
    iVar2 = 0;
  } while (iVar3 != 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
