// 功能：通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。
// 名称：indexOfKey
// 地址：0x28278
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey
               (String16 *param_1)

{
  indexOfKey(param_1);
  return;
}
