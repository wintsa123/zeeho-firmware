// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、FUN_00072600、FUN_00072144、__stack_chk_fail，使用字符串 "order >= 0"，根据条件分支处理。
// 名称：FUN_00078b7c
// 地址：0x78b7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00078b7c(uint param_1)

{
  int iVar1;
  uint local_d0 [2];
  undefined1 auStack_c8 [180];
  int local_14;

  local_d0[1] = 0;
  local_14 = __stack_chk_guard;
  local_d0[0] = param_1;
  if (((int)param_1 < 0) && (iVar1 = FUN_00073080(local_d0,local_d0 + 1,"order >= 0"), iVar1 != 0))
  {
    FUN_00072600(auStack_c8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/real_fourier.cc",0x26
                 ,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_c8);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1 << (param_1 & 0xff));
  }
  return;
}
