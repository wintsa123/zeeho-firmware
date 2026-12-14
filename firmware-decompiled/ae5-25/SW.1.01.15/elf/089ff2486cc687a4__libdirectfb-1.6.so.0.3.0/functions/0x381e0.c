// 功能：实现 CoreDFBDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreDFBDispatch__Dispatch、Core_PushIdentity、FUN_0003789c、Core_PopIdentity，返回处理结果。
// 名称：CoreDFBDispatch__Dispatch
// 地址：0x381e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreDFBDispatch__Dispatch(__DFB_CoreDFB*, unsigned long, int, void*, unsigned int,
   void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreDFBDispatch__Dispatch
          (__DFB_CoreDFB *param_1,ulong param_2,int param_3,void *param_4,uint param_5,void *param_6
          ,uint param_7,uint *param_8)

{
  undefined4 uVar1;

  Core_PushIdentity(param_2);
  uVar1 = FUN_0003789c(param_1,param_2,param_3,param_4,param_6,param_8);
  Core_PopIdentity();
  return uVar1;
}
