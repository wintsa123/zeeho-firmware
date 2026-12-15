// 功能：实现 CsrBtScAclPresent：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScAclPresent
// 地址：0x183bf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAclPresent(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  param_1 = param_1 + 0x90;
  iVar3 = 0;
  local_1c = __stack_chk_guard;
  *param_4 = 0;
  local_28 = param_2;
  uStack_24 = param_3;
  do {
    iVar1 = CsrBtBdAddrEq(&local_28,param_1);
    if (iVar1 != 0) {
      *param_4 = iVar3;
      uVar2 = 1;
      break;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xc;
    uVar2 = 0;
  } while (iVar3 != 10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
