// 功能：注册 audio_ring_callback。
// 名称：register_audio_ring_callback
// 地址：0xf72f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7330) */

void register_audio_ring_callback(undefined4 *param_1)

{
  g_ring_player_callback._0_4_ = *param_1;
  g_ring_player_callback._4_4_ = param_1[1];
  g_ring_player_callback._8_4_ = param_1[2];
  g_ring_player_callback._12_4_ = param_1[3];
  return;
}
