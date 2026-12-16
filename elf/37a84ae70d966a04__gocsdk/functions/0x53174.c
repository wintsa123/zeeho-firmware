// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、FUN_0006fe30、__stack_chk_fail，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053174
// 地址：0x53174
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00053174(int param_1,int param_2)

{
  int iVar1;
  ostream aoStack_cc [184];
  int local_14;

  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  local_14 = __stack_chk_guard;
  iVar1 = *(int *)(param_1 + 0x48);
  if (param_2 != 0) {
    iVar1 = iVar1 + 100;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  iVar1 = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    *(int *)(param_1 + 0x48) = iVar1;
    if (100 < iVar1) {
      if ((*(char *)(param_1 + 0x51) == '\0') && (iVar1 = FUN_0006fe00(2), iVar1 != 0)) {
        FUN_0006fc14(aoStack_cc,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/transient/transient_suppressor.cc"
                     ,0x12a,2);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_cc,"[ts] Transient suppression is now enabled.",0x2a);
        FUN_0006fe30(aoStack_cc);
      }
      *(undefined1 *)(param_1 + 0x51) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  if ((*(char *)(param_1 + 0x50) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x4c) + 1, *(int *)(param_1 + 0x4c) = iVar1, 400 < iVar1)) {
    if ((*(char *)(param_1 + 0x51) != '\0') && (iVar1 = FUN_0006fe00(2), iVar1 != 0)) {
      FUN_0006fc14(aoStack_cc,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/transient/transient_suppressor.cc"
                   ,0x133,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_cc,"[ts] Transient suppression is now disabled.",0x2b);
      FUN_0006fe30(aoStack_cc);
    }
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x51) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
