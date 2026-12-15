// 功能：实现 CsrBtCmL2caFindL2caConnElementFromConnectedSDeviceAddr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caFindL2caConnElementFromConnectedSDeviceAddr
// 地址：0x1ac780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caFindL2caConnElementFromConnectedSDeviceAddr(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  local_1c = *param_2;
  uStack_18 = param_2[1];
  local_14 = __stack_chk_guard;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else if (*(int *)(iVar1 + 4) == 0x19) {
    iVar1 = CsrBtBdAddrEq(&local_1c,iVar1 + 0x38);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
