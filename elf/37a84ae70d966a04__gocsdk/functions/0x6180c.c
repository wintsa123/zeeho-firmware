// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000724d4、std::__ostream_insert<char,std::char_traits<char>>、std::__throw_bad_cast、_M_widen_init、std::ostream::put，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006180c
// 地址：0x6180c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006180c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  ostream *poVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *local_e4;
  int local_e0 [31];
  undefined4 auStack_64 [14];
  int local_2c;

  iVar6 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_2c = __stack_chk_guard;
  param_1[3] = 0;
  *param_1 = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if (1 < param_3 - 2U) {
    FUN_000724d4((ostream *)local_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/splitting_filter.cc"
                 ,0x17);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_e0,"Check failed: num_bands_ == 2 || num_bands_ == 3",0x30);
    piVar5 = *(int **)((int)auStack_64 + *(int *)(local_e0[0] + -0xc));
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar5[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar5 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar5 + 0x18))(piVar5,10);
      }
    }
    std::ostream::put((char)(ostream *)local_e0);
    poVar1 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"# ",2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144((ostream *)local_e0);
  }
  if (param_3 == 2) {
    if (param_2 != 0) {
      FUN_000614fc(param_1 + 1);
    }
  }
  else if (0 < param_2) {
    do {
      pvVar2 = operator_new(0x3c);
      FUN_00061dd0(pvVar2,param_4);
      puVar3 = (undefined4 *)param_1[5];
      local_e4 = pvVar2;
      if (puVar3 == (undefined4 *)param_1[6]) {
        FUN_00061724(param_1 + 4,&local_e4);
      }
      else {
        iVar4 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = pvVar2;
          iVar4 = param_1[5];
        }
        param_1[5] = iVar4 + 4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
