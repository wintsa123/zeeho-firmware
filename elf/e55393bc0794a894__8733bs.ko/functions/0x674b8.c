// 功能：移动可重叠的内存区间（memmove）。
// 名称：_rtw_memmove
// 地址：0x674b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_memmove(void *param_1,void *param_2,size_t param_3)

{
  memmove(param_1,param_2,param_3);
  return;
}
