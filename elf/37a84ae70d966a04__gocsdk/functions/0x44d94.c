// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00044c5c、webrtc::Config::default_value<webrtc::Beamforming>、__cxa_guard_acquire、operator_new、__cxa_guard_release，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044d94
// 地址：0x44d94
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00044d94(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_00044c5c();
  if ((iVar2 == param_1 + 4) ||
     (puVar3 = *(undefined1 **)(*(int *)(iVar2 + 0x14) + 4), puVar3 == (undefined1 *)0x0)) {
    if (((webrtc::Config::default_value<webrtc::Beamforming>()::def & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&webrtc::Config::default_value<webrtc::Beamforming>()::def),
       iVar2 != 0)) {
      webrtc::Config::default_value<webrtc::Beamforming>()::def = operator_new(0x1c);
      *webrtc::Config::default_value<webrtc::Beamforming>()::def = 0;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 4) = 0;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 8) = 0;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 0xc) = 0;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 0x10) = 0x3fc90fdb
      ;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 0x14) = 0;
      *(undefined4 *)(webrtc::Config::default_value<webrtc::Beamforming>()::def + 0x18) = 0x3f800000
      ;
      __cxa_guard_release(&webrtc::Config::default_value<webrtc::Beamforming>()::def);
    }
    puVar3 = webrtc::Config::default_value<webrtc::Beamforming>()::def;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
