// 功能：实现 CsrBtGattFindConnectedConnInstFromAddress：查询、读取或获取所需数据；调用 tbdaddr_eq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattFindConnectedConnInstFromAddress
// 地址：0x2e4870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFindConnectedConnInstFromAddress(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  local_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  local_14 = __stack_chk_guard;
  iVar2 = tbdaddr_eq(param_1 + 0xc,&local_20);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(short *)(param_1 + 8) == 1;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}
