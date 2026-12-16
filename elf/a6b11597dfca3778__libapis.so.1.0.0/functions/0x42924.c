// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e55c 尾跳到 AudioControlPrivate::getVolumeByStreamType(char const*, unsigned char&)，本件目标 0x426e0。伪代码可能省略透传参数。
// 名称：getVolumeByStreamType
// 地址：0x42924
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getVolumeByStreamType(char const*, unsigned char&) */

void AudioControl::getVolumeByStreamType(char *param_1,uchar *param_2)

{
  (*(code *)&LAB_0002e560)(*(undefined4 *)(param_1 + 8));
  return;
}
