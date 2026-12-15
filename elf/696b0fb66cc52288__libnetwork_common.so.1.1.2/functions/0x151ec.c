// 功能：析构 NMSItemManagerCommon 对象。
// 名称：~NMSItemManagerCommon
// 地址：0x151ec
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001518e) */
/* WARNING: Removing unreachable block (ram,0x00015194) */
/* network::NMSItemManagerCommon::~NMSItemManagerCommon() */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::~NMSItemManagerCommon(NMSItemManagerCommon *this)

{
  *(undefined4 *)this = 0x274e8;
  *(undefined4 *)(this + 0x4c) = 0x27518;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  NMServiceItem::~NMServiceItem((NMServiceItem *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x4c));
  return this;
}
