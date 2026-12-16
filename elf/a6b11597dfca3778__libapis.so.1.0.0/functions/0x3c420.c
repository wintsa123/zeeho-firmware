// 功能：DisplayControl：设置 CvbsSaturation。
// 名称：setCvbsSaturation
// 地址：0x3c420
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setCvbsSaturation(double) */

void DisplayControl::setCvbsSaturation(double param_1)

{
  int in_r0;

  (*(code *)&LAB_0002e4a8)(SUB84(param_1,0),*(undefined4 *)(in_r0 + 8));
  return;
}
