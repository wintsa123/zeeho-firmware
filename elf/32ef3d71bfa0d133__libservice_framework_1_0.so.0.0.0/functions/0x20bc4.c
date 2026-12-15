// 功能：通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。
// 名称：indexOfKey
// 地址：0x20bc4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::indexOfKey
          (KeyedVector<android::String8,android::wp<accessory::ServiceClient>> *this,
          String8 *param_1)

{
  indexOfKey(this,param_1);
  return;
}
