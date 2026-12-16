// 功能：ClientVolumeSetting：设置 MainAudioDunkingMode。
// 名称：setMainAudioDunkingMode
// 地址：0x29018
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setMainAudioDunkingMode(unsigned int) */

undefined4 ClientVolumeSetting::setMainAudioDunkingMode(uint param_1)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setMainAudioDunkingMode",
             0x61,"The API was deprecated, please call duck and unduck API\n");
  return 0;
}
