// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e7c4 尾跳到 AudioControlPrivate::changeAlterVolume(bool, unsigned char, unsigned char&)，本件目标 0x4463c。伪代码可能省略透传参数。
// 名称：changeAlterStepVolume
// 地址：0x4482c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::changeAlterStepVolume(bool, unsigned char, unsigned char&) */

void AudioControl::changeAlterStepVolume(bool param_1,uchar param_2,uchar *param_3)

{
  (*(code *)&LAB_0002e7c8)(*(undefined4 *)(param_1 + 8),param_2);
  return;
}
