// 功能：析构 Factory 对象。
// 名称：~Factory
// 地址：0x17d7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriter::Factory::~Factory() */

Factory * __thiscall Json::StreamWriter::Factory::~Factory(Factory *this)

{
  ~Factory(this);
  operator_delete(this);
  return this;
}
