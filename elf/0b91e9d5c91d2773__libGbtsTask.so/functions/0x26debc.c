// 功能：实现 SIG_SignalCreateConnectRsp：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreate、__stack_chk_fail，根据条件分支处理。
// 名称：SIG_SignalCreateConnectRsp
// 地址：0x26debc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateConnectRsp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(param_1,8,3,param_5,4,param_1,param_2,param_3,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
