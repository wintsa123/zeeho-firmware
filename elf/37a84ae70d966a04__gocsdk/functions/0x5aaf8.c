// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、FUN_0006fe30、FUN_0005a9e8，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005aaf8
// 地址：0x5aaf8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005aaf8(undefined4 *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  ostream aoStack_dc [184];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      iVar1 = FUN_0006fe00(2);
      if (iVar1 != 0) {
        FUN_0006fc14(aoStack_dc,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x107,2);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_dc,"[agc] VolumeCallbacks returned level=0, taking no action.",0x39);
        FUN_0006fe30(aoStack_dc);
      }
    }
    else if (iVar1 < 0x100) {
      iVar3 = param_1[4];
      if ((iVar3 + 0x19 < iVar1) || (iVar1 < iVar3 + -0x19)) {
        iVar3 = FUN_0006fe00(2);
        if (iVar3 != 0) {
          FUN_0006fc14(aoStack_dc,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0x111,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_dc,"[agc] Mic volume was manually adjusted. Updating ",0x31);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"stored level from ",0x12);
          poVar2 = (ostream *)std::ostream::operator<<(aoStack_dc,param_1[4]);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2," to ",4);
          std::ostream::operator<<(poVar2,iVar1);
          FUN_0006fe30(aoStack_dc);
        }
        param_1[4] = iVar1;
        if ((int)param_1[5] < iVar1) {
          FUN_0005a9e8(param_1,iVar1);
          (**(code **)(*(int *)*param_1 + 0x14))();
        }
        else {
          (**(code **)(*(int *)*param_1 + 0x14))();
        }
      }
      else {
        if ((int)param_1[5] <= param_2) {
          param_2 = param_1[5];
        }
        if (iVar3 != param_2) {
          (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2],param_2);
          iVar3 = FUN_0006fe00(2);
          if (iVar3 != 0) {
            FUN_0006fc14(aoStack_dc,
                         "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                         ,0x125,2);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"[agc] voe_level=",0x10);
            poVar2 = (ostream *)std::ostream::operator<<(aoStack_dc,iVar1);
            std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
            std::__ostream_insert<char,std::char_traits<char>>(poVar2,"level_=",7);
            poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[4]);
            std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
            std::__ostream_insert<char,std::char_traits<char>>(poVar2,"new_level=",10);
            std::ostream::operator<<(poVar2,param_2);
            FUN_0006fe30(aoStack_dc);
          }
          param_1[4] = param_2;
        }
      }
    }
    else {
      iVar3 = FUN_0006fe00(4);
      if (iVar3 != 0) {
        FUN_0006fc14(aoStack_dc,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x10b);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_dc,"VolumeCallbacks returned an invalid level=",0x2a);
        std::ostream::operator<<(aoStack_dc,iVar1);
        FUN_0006fe30(aoStack_dc);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
