// 功能：析构 Service 对象。
// 名称：~Service
// 地址：0x141368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::~Service() */

Service * __thiscall CarbitECSDK::Service::~Service(Service *this)

{
  ~Service(this);
  operator_delete(this);
  return this;
}
