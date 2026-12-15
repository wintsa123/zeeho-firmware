// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreGraphicsStateDispatch__Dispatch。
// 名称：FUN_0003b044
// 地址：0x3b044
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0003b044(ulong param_1,int param_2,void *param_3,uint param_4,__DFB_CoreGraphicsState *param_5,
            undefined4 param_6,void *param_7,uint param_8,uint *param_9)

{
  DirectFB::CoreGraphicsStateDispatch__Dispatch
            (param_5,param_1,param_2,param_3,param_4,param_7,param_8,param_9);
  return 0;
}
