// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、std::ostream::_M_insert<bool>、FUN_0006fe30，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 LAB_0005a690，根据条件分支处理。
// 名称：FUN_0005a604
// 地址：0x5a604
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005a604(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  ostream aoStack_dc [184];
  int local_24;

  iVar2 = **(int **)(param_1 + 4);
  local_24 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x14) = 0xff;
  pcVar3 = *(code **)(iVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = 0xc;
  *(undefined4 *)(param_1 + 0x24) = 0x40e00000;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 7;
  *(undefined4 *)(param_1 + 0x20) = 7;
  *(undefined1 *)(param_1 + 0x29) = 1;
  iVar2 = (*pcVar3)(*(int **)(param_1 + 4),2);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),7);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),1);
        uVar1 = 0;
        if (iVar2 == 0) goto LAB_0005a690;
        iVar2 = FUN_0006fe00(4);
        if (iVar2 != 0) {
          FUN_0006fc14(aoStack_dc,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xb7);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"enable_limiter",0xe);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc," failed",7);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,": ",2);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"true",4);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"=",1);
          std::ostream::_M_insert<bool>(SUB41(aoStack_dc,0));
          FUN_0006fe30(aoStack_dc);
        }
      }
      else {
        iVar2 = FUN_0006fe00(4);
        if (iVar2 != 0) {
          FUN_0006fc14(aoStack_dc,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xb3);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_dc,"set_compression_gain_db",0x17);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc," failed",7);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,": ",2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_dc,"kDefaultCompressionGain",0x17);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"=",1);
          std::ostream::operator<<(aoStack_dc,7);
          FUN_0006fe30(aoStack_dc);
          uVar1 = 0xffffffff;
          goto LAB_0005a690;
        }
      }
    }
    else {
      iVar2 = FUN_0006fe00(4);
      if (iVar2 != 0) {
        FUN_0006fc14(aoStack_dc,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0xaf);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"set_target_level_dbfs",0x15);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc," failed",7);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,": ",2);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"2",1);
        goto LAB_0005a898;
      }
    }
  }
  else {
    iVar2 = FUN_0006fe00(4);
    if (iVar2 != 0) {
      FUN_0006fc14(aoStack_dc,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0xab);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"set_mode",8);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc," failed",7);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,": ",2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_dc,"GainControl::kFixedDigital",0x1a);
LAB_0005a898:
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_dc,"=",1);
      std::ostream::operator<<(aoStack_dc,2);
      FUN_0006fe30(aoStack_dc);
      uVar1 = 0xffffffff;
      goto LAB_0005a690;
    }
  }
  uVar1 = 0xffffffff;
LAB_0005a690:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
