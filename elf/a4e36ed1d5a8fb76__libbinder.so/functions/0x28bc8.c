// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_00048760。
// 名称：_INIT_2
// 地址：0x28bc8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  android::the_context_object = 0;
  __aeabi_atexit(&android::the_context_object,android::sp<android::BBinder>::~sp,&DAT_00048760);
  return;
}
