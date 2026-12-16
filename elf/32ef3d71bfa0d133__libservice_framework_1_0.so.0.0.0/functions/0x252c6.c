// 功能：析构 ServiceClientUtilBinder 对象。
// 名称：~ServiceClientUtilBinder
// 地址：0x252c6
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder() */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder(ServiceClientUtilBinder *this)

{
  ~ServiceClientUtilBinder(this);
  operator_delete(this,0x88);
  return this;
}
