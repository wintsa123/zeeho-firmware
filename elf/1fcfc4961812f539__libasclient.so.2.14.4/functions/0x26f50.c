// 功能：AudioSourceSetting：设置 InputMuxPin。
// 名称：setInputMuxPin
// 地址：0x26f50
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSourceSetting::setInputMuxPin(audio::audio_input_mux_id_e, audio::audio_input_select_pin_e)
    */

void AudioSourceSetting::setInputMuxPin(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00026f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x94))();
  return;
}
