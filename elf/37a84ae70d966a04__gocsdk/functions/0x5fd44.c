// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fa50、FUN_0005fb70、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005fd44
// 地址：0x5fd44
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005fd44(undefined4 *param_1,undefined4 param_2)

{
  float local_3c;
  undefined4 local_38;
  char local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  float local_24;
  uint local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_0005fa50(&local_3c);
  if (local_30 == '\0') {
    FUN_0005fb70(&local_2c,param_2);
    if (((local_20 & 0xff) == 0) || (1e-06 <= local_24)) {
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      *param_1 = local_2c;
      param_1[1] = uStack_28;
      param_1[2] = local_24;
      param_1[3] = local_20;
    }
  }
  else {
    *(undefined1 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    *param_1 = local_38;
    param_1[1] = -local_3c;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
