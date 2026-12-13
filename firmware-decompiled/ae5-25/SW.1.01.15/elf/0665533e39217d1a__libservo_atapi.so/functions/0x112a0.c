// 功能：将调用转交给 atapiReportKey。
// 名称：ioctl_InvalidateAgid
// 地址：0x112a0
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_InvalidateAgid(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  atapiReportKey(0,0,0,*param_1 << 6 | 0x3f,0,0,0,param_4);
  return;
}
