// 功能：实现 CsrBtSdUtilDLAddFromAddrOnly：设置、写入或发送数据；调用 CsrBtSdUtilDLAdd、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSdUtilDLAddFromAddrOnly
// 地址：0x1930b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLAddFromAddrOnly(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_15;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtSdUtilDLAdd(param_1,param_2,0,1,&uStack_15,0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
