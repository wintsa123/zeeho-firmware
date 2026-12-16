// 功能：实现 CsrBtUtilSdrInsertServiceHandleAtUuid32：设置、写入或发送数据；调用 FUN_0028cce4、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtUtilSdrInsertServiceHandleAtUuid32
// 地址：0x28d604
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertServiceHandleAtUuid32
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0028cce4(param_1,2,param_2,0,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
