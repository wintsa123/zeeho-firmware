// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "accessory.NotifierShell"，并访问全局量 DAT_0003a404。
// 名称：_INIT_3
// 地址：0x214e8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  android::String16::String16
            ((String16 *)&accessory::INotifierShell::descriptor,"accessory.NotifierShell");
  __aeabi_atexit(&accessory::INotifierShell::descriptor,android::String16::~String16,&DAT_0003a404);
  return;
}
