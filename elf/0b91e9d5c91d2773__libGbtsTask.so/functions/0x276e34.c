// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrMblkDestroy、FUN_00276d90、__stack_chk_fail、CID_DisconnectReqInternal，根据条件分支处理。
// 名称：FUN_00276e34
// 地址：0x276e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276e34(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    CsrMblkDestroy(param_2);
  }
  FUN_00276d90(param_1,0x80c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CID_DisconnectReqInternal(param_1,param_3);
  return;
}
