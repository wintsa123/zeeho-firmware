// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_000454ac、DAT_00045434。
// 名称：_INIT_3
// 地址：0x23898
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1)

{
  DAT_000454ac = 0;
  __aeabi_atexit(&DAT_000454ac,android::sp<spfileplayer::FilePlayer>::~sp,&DAT_00045434,
                 android::sp<spfileplayer::FilePlayer>::~sp,param_1,
                 android::sp<spfileplayer::FilePlayer>::~sp);
  DAT_000454b0 = 0;
  __aeabi_atexit(&DAT_000454b0,android::sp<spfileplayer::IFilePlayerCallback>::~sp,&DAT_00045434);
  return;
}
