// 功能：构造 SoftapConfig 对象。
// 名称：SoftapConfig
// 地址：0x16d68
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::SoftapConfig::SoftapConfig() */

SoftapConfig * __thiscall network::SoftapConfig::SoftapConfig(SoftapConfig *this)

{
  *(SoftapConfig **)this = this + 8;
  *(SoftapConfig **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 0x1c) = 0;
  *(SoftapConfig **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x34) = 0;
  *(SoftapConfig **)(this + 0x48) = this + 0x50;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (SoftapConfig)0x0;
  *(SoftapConfig **)(this + 0x6c) = this + 0x74;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x20] = (SoftapConfig)0x0;
  *(SoftapConfig **)(this + 0x9c) = this + 0xa4;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0x38] = (SoftapConfig)0x0;
  this[0x50] = (SoftapConfig)0x0;
  this[0x74] = (SoftapConfig)0x0;
  this[0xa4] = (SoftapConfig)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *(undefined4 *)(this + 0x94) = 0xffffffff;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xb4) = 0xffffffff;
  std::__cxx11::string::operator=((string *)(this + 0x9c),".");
  std::__cxx11::string::operator=((string *)this,".");
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xf;
  this[0x68] = (SoftapConfig)0x0;
  std::__cxx11::string::operator=((string *)(this + 0x48),".");
  std::__cxx11::string::operator=((string *)(this + 0x18),".");
  std::__cxx11::string::operator=((string *)(this + 0x30),".");
  std::__cxx11::string::operator=((string *)(this + 0x6c),".");
  return this;
}
