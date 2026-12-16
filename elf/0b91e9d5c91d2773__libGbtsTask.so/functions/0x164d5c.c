// 功能：实现 CsrBtAvRegisterRetry：初始化、分配或创建对象并建立所需关联；调用 FUN_00164b58、CsrBtCmSdsRegisterReqExtSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvRegisterRetry
// 地址：0x164d5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvRegisterRetry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  uVar1 = FUN_00164b58(*(undefined2 *)(param_2 + 0x788),&local_20);
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_AV_IFACEQUEUE,local_20,uVar1,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
