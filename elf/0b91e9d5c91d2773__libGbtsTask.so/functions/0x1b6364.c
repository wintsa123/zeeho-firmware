// 功能：实现 CsrBtCmSdcDecAclRefCountTo：检查条件或比较数据并返回判断结果；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmSdcDecAclRefCountTo
// 地址：0x1b6364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcDecAclRefCountTo(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  for (iVar2 = *(int *)(param_1 + 0x154); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x28)) {
    iVar1 = CsrBtBdAddrEq(iVar2 + 4,&local_28);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar2 + 0x23) = 0;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
