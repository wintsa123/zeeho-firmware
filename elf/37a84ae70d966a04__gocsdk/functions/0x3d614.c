// 功能：内部函数：作为内部辅助例程执行数据处理；调用 register_app_setting_callback、register_app_callback、register_audio_a2dp_callback、register_audio_ring_callback、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_0003d614
// 地址：0x3d614
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003d614(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  register_app_setting_callback(&app_setting_callback);
  register_app_callback(&ind_callback);
  register_audio_a2dp_callback(&a2dp_player_callback);
  register_audio_ring_callback(&ring_player_callback);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  register_audio_apm_callback(&apm_player_callback);
  return;
}
