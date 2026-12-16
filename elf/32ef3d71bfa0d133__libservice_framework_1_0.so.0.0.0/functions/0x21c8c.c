// 功能：析构 DeserializationContentUtilBinder 对象。
// 名称：~DeserializationContentUtilBinder
// 地址：0x21c8c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder() */

DeserializationContentUtilBinder * __thiscall
accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder
          (DeserializationContentUtilBinder *this)

{
  ~DeserializationContentUtilBinder(this);
  operator_delete(this,0x10);
  return this;
}
