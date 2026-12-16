// 功能：内部函数：作为内部辅助例程执行数据处理；调用 floor、VectorSignedToFloat、ABS、FUN_0006fe00、FUN_0006fc14，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b48c
// 地址：0x5b48c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005b48c(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  float fVar4;
  float fVar5;
  ostream aoStack_d4 [184];
  int local_1c;

  iVar2 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  if (iVar2 != *(int *)(param_1 + 0x1c)) {
    if (iVar2 < *(int *)(param_1 + 0x1c)) {
      fVar5 = *(float *)(param_1 + 0x24) + 0.05;
    }
    else {
      fVar5 = *(float *)(param_1 + 0x24) - 0.05;
    }
    *(float *)(param_1 + 0x24) = fVar5;
    dVar3 = floor((double)fVar5 + 0.5);
    iVar1 = (int)(longlong)dVar3;
    fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar2 != iVar1 && ABS(fVar5 - fVar4) < 0.025) {
      *(int *)(param_1 + 0x20) = iVar1;
      iVar2 = **(int **)(param_1 + 4);
      *(float *)(param_1 + 0x24) = fVar4;
      iVar2 = (**(code **)(iVar2 + 0x20))(*(int **)(param_1 + 4),iVar1);
      if ((iVar2 != 0) && (iVar2 = FUN_0006fe00(4), iVar2 != 0)) {
        FUN_0006fc14(aoStack_d4,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x1b5);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_d4,"set_compression_gain_db",0x17);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_d4," failed",7);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_d4,": ",2);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_d4,"compression_",0xc);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_d4,"=",1);
        std::ostream::operator<<(aoStack_d4,*(int *)(param_1 + 0x20));
        FUN_0006fe30(aoStack_d4);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
