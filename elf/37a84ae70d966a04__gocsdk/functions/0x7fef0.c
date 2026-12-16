// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、FUN_00072600、FUN_00072144、FUN_000724d4、std::__ostream_insert<char,std::char_traits<char>>，使用字符串 "length > 1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007fef0
// 地址：0x7fef0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007fef0(int param_1,float *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  int local_e8 [2];
  int local_e0 [31];
  undefined4 auStack_64 [14];
  int local_2c;

  local_e8[1] = 1;
  local_2c = __stack_chk_guard;
  local_e8[0] = param_1;
  if ((param_1 < 2) && (iVar1 = FUN_00073080(local_e8,local_e8 + 1,"length > 1"), iVar1 != 0)) {
    FUN_00072600(local_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/window_generator.cc",
                 0x29);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(local_e0);
  }
  if (param_2 == (float *)0x0) {
    FUN_000724d4((ostream *)local_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/window_generator.cc",
                 0x2a);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_e0,"Check failed: window != nullptr",0x1f);
    piVar4 = *(int **)((int)auStack_64 + *(int *)(local_e0[0] + -0xc));
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar4 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar4 + 0x18))(piVar4,10);
      }
    }
    std::ostream::put((char)(ostream *)local_e0);
    poVar2 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144((ostream *)local_e0);
  }
  if (0 < param_1) {
    fVar6 = (float)VectorSignedToFloat(param_1 + -1,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = 0;
    do {
      iVar3 = iVar1 + 1;
      fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = cosf((fVar5 * 6.2831855) / fVar6);
      *param_2 = (1.0 - fVar5) * 0.5;
      param_2 = param_2 + 1;
      iVar1 = iVar3;
    } while (iVar3 != param_1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
