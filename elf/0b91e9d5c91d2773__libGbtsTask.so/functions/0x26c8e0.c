// 功能：实现 sm_aes_csrk_distribute：处理相关业务逻辑；调用 FUN_0026be6c、__stack_chk_fail，根据条件分支处理。
// 名称：sm_aes_csrk_distribute
// 地址：0x26c8e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_csrk_distribute(undefined4 param_1)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_28 = 0;
  local_24 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  local_2a = 1;
  local_2c = smcb._8_2_;
  FUN_0026be6c(&local_2c,0x48bc9e,param_1,0,4);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
