// 功能：DisplayControl：设置 CvbsBrightness。
// 名称：setCvbsBrightness
// 地址：0x3c110
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setCvbsBrightness(int) */

void DisplayControl::setCvbsBrightness(int param_1)

{
  (*(code *)&LAB_0002df6c)(*(undefined4 *)(param_1 + 8));
  return;
}
