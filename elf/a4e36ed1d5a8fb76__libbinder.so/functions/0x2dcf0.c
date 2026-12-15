// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2dcf0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IServiceManager>::onAsBinder() */

BnInterface<android::IServiceManager> * __thiscall
android::BnInterface<android::IServiceManager>::onAsBinder
          (BnInterface<android::IServiceManager> *this)

{
  return this + 4;
}
