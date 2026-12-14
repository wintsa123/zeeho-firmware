// 功能：实现 AllowSurface：处理相关业务逻辑；调用 DirectFB::ICore_Real::AllowSurface，操作全局量 LAB_00030228，返回处理结果。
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
