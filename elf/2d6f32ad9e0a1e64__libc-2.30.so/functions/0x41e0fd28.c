// 功能：实现 argp_state_help：处理相关业务逻辑；调用 FUN_41e0f014、exit，根据条件分支处理。
// 名称：argp_state_help
// 地址：0x41e0fd28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argp_state_help(undefined4 *param_1,int param_2,uint param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      return;
    }
    FUN_41e0f014(0,0,param_2,param_3,program_invocation_short_name);
  }
  else {
    if (((uint)(param_2 != 0) & (param_1[4] ^ 2) >> 1) == 0) {
      return;
    }
    if ((int)(param_1[4] << 0x19) < 0) {
      param_3 = param_3 | 0x80;
    }
    FUN_41e0f014(*param_1,param_1,param_2,param_3,param_1[10]);
    if ((int)(param_1[4] << 0x1a) < 0) {
      return;
    }
  }
  if ((param_3 & 0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    exit(argp_err_exit_status);
  }
  if ((int)(param_3 << 0x16) < 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}
