// 功能：构造 SerializationContentUtilBinder 对象。
// 名称：SerializationContentUtilBinder
// 地址：0x24278
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::SerializationContentUtilBinder(android::Parcel*) */

SerializationContentUtilBinder * __thiscall
accessory::SerializationContentUtilBinder::SerializationContentUtilBinder
          (SerializationContentUtilBinder *this,Parcel *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x397f8;
  *(Parcel **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x39834;
  return this;
}
