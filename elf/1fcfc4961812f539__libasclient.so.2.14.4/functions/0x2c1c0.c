// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：getSecondAudioVolume
// 地址：0x2c1c0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getSecondAudioVolume(unsigned char*) */

void ClientVolumeSetting::getSecondAudioVolume(uchar *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002c1c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xd0))();
  return;
}
