// 功能：功能未能确认；可见对 Core_PushIdentity、Core_PopIdentity 的调用。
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
