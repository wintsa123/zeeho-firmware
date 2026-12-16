// 功能：构造 LinkPhoneManager 对象。
// 名称：LinkPhoneManager
// 地址：0x4fa8c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::LinkPhoneManager::LinkPhoneManager(int, std::__cxx11::string) */

LinkPhoneManager * __thiscall
apis::socket_l::LinkPhoneManager::LinkPhoneManager(LinkPhoneManager *this,undefined4 param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(LinkPhoneManager **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LinkPhoneManager)0x0;
  std::__cxx11::string::_M_assign((string *)(this + 0xc));
  return this;
}
