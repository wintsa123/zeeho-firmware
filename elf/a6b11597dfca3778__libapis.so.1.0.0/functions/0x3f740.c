// 功能：PlatformControl：读取 CustomerVer。
// 名称：getCustomerVer
// 地址：0x3f740
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getCustomerVer(QString const&) */

PlatformControl * __thiscall PlatformControl::getCustomerVer(PlatformControl *this,QString *param_1)

{
  PlatformControlPrivate::getCustomerVer((PlatformControlPrivate *)this,*(QString **)(param_1 + 8));
  return this;
}
