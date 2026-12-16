// 功能：ClientVolumeSetting：设置 SecondAudioVolume。
// 名称：setSecondAudioVolume
// 地址：0x2c1b8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setSecondAudioVolume(unsigned char) */

void ClientVolumeSetting::setSecondAudioVolume(uchar param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002c1be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(uint)param_1 + 0xcc))();
  return;
}
