// 功能：注册 audio_apm_callback。
// 名称：register_audio_apm_callback
// 地址：0xf7340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f739e) */

void register_audio_apm_callback(undefined4 *param_1)

{
  g_apm_player_callback._0_4_ = *param_1;
  g_apm_player_callback._4_4_ = param_1[1];
  g_apm_player_callback._8_4_ = param_1[2];
  g_apm_player_callback._12_4_ = param_1[3];
  g_apm_player_callback._16_4_ = param_1[4];
  g_apm_player_callback._20_4_ = param_1[5];
  g_apm_player_callback._24_4_ = param_1[6];
  g_apm_player_callback._28_4_ = param_1[7];
  g_apm_player_callback._32_4_ = param_1[8];
  g_apm_player_callback._36_4_ = param_1[9];
  return;
}
