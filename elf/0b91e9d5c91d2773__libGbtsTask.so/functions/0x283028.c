// 功能：实现 BKV_KeyExists：处理相关业务逻辑；调用 FUN_00282f18、__stack_chk_fail，根据条件分支处理。
// 名称：BKV_KeyExists
// 地址：0x283028
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_KeyExists(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  local_1c = *param_1;
  uStack_18 = param_1[1];
  local_14 = __stack_chk_guard;
  FUN_00282f18(&local_1c,param_2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
