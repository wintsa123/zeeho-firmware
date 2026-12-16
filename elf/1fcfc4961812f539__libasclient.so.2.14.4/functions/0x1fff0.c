// 功能：AudioAppSetting：设置 Loudness。
// 名称：setLoudness
// 地址：0x1fff0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAppSetting::setLoudness(audio::audio_loudness_parameter_t*) */

void AudioAppSetting::setLoudness(audio_loudness_parameter_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fff6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xdc))();
  return;
}
