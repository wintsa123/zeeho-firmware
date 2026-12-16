// 功能：析构 ServiceNotifyListenerUtilBinder 对象。
// 名称：~ServiceNotifyListenerUtilBinder
// 地址：0x25894
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder() */

ServiceNotifyListenerUtilBinder * __thiscall
accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder
          (ServiceNotifyListenerUtilBinder *this)

{
  ~ServiceNotifyListenerUtilBinder(this);
  operator_delete(this,0x10);
  return this;
}
