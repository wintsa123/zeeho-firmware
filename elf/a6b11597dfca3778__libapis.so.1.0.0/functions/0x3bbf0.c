// 功能：DisplayControl：设置 VideoSaturation。
// 名称：setVideoSaturation
// 地址：0x3bbf0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setVideoSaturation(int) */

void DisplayControl::setVideoSaturation(int param_1)

{
  (*(code *)&LAB_0002e45c)(*(undefined4 *)(param_1 + 8));
  return;
}
