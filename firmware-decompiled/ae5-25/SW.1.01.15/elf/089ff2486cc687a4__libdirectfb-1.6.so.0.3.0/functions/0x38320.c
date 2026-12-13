// 功能：功能未能确认；可见函数指针操作。
// 名称：AllowSurface
// 地址：0x38320
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::AllowSurface(__DFB_CoreSurface*, char const*, unsigned int) */

void DirectFB::ICore_Real::AllowSurface(__DFB_CoreSurface *param_1,char *param_2,uint param_3)

{
  (*(code *)&LAB_00030228)(param_2,param_3);
  return;
}
