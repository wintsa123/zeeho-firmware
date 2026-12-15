// 功能：DisplayControl：设置 CvbsHue。
// 名称：setCvbsHue
// 地址：0x3c300
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setCvbsHue(int) */

void DisplayControl::setCvbsHue(int param_1)

{
  (*(code *)&LAB_0002f570)(*(undefined4 *)(param_1 + 8));
  return;
}
