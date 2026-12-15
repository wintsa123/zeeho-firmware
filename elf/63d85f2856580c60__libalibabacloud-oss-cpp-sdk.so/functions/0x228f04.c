// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x228f04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::thread::id const, std::thread>::~pair() */

pair<std::thread::id_const,std::thread> * __thiscall
std::pair<std::thread::id_const,std::thread>::~pair(pair<std::thread::id_const,std::thread> *this)

{
  thread::~thread((thread *)(this + 4));
  return this;
}
