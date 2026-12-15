// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x1dd54
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  ~WMServiceNotify(this);
  operator_delete(this,0xc);
  return this;
}
