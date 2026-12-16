// 功能：AudioControl：设置 VolumeByStreamType。
// 名称：setVolumeByStreamType
// 地址：0x42b64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setVolumeByStreamType(char const*, unsigned char) */

void AudioControl::setVolumeByStreamType(char *param_1,uchar param_2)

{
  (*(code *)&LAB_0002f358)(*(undefined4 *)(param_1 + 8),param_2);
  return;
}
