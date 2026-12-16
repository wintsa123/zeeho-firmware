// 功能：析构 ServiceNotifyListenerUtilBinder 对象。
// 名称：~ServiceNotifyListenerUtilBinder
// 地址：0x2587c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002582a) */
/* WARNING: Removing unreachable block (ram,0x00025830) */
/* accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder() */

ServiceNotifyListenerUtilBinder * __thiscall
accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder
          (ServiceNotifyListenerUtilBinder *this)

{
  *(undefined4 *)this = 0x39cfc;
  *(undefined4 *)(this + 8) = 0x39d24;
  *(undefined **)this = &DAT_00039ca0;
  *(undefined **)(this + 8) = &DAT_00039cc8;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
