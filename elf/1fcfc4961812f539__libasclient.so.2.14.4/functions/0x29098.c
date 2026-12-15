// 功能：ClientVolumeSetting：设置 MainAudioDunkingTargetGain。
// 名称：setMainAudioDunkingTargetGain
// 地址：0x29098
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setMainAudioDunkingTargetGain(float) */

undefined4 ClientVolumeSetting::setMainAudioDunkingTargetGain(float param_1)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp",
             "setMainAudioDunkingTargetGain",0xa9,
             "The API was deprecated, please call duck and unduck API\n");
  return 0;
}
