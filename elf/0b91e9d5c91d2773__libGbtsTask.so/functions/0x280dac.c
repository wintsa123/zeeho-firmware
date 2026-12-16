// 功能：实现 crank_channel_fsm：处理相关业务逻辑；调用 fsm_16bit_run、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：crank_channel_fsm
// 地址：0x280dac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void crank_channel_fsm(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  fsm_16bit_run(&rfcomm_channel_fsm,*(int *)(param_1 + 8) + 6,param_3,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
