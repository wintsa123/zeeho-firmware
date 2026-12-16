// 功能：通过表中偏移 0xe0 处的函数指针转发调用。
// 名称：getLoudness
// 地址：0x17cf0
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

/* AudioAppSetting::getLoudness(audio::audio_loudness_parameter_t*) */

void AudioAppSetting::getLoudness(audio_loudness_parameter_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00017cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xe0))();
  return;
}
