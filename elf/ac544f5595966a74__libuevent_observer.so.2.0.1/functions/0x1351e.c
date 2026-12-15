// 功能：析构 UeventObserver 对象。
// 名称：~UeventObserver
// 地址：0x1351e
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::UeventObserver::~UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this);
  operator_delete(this,0x44);
  return this;
}
