// 功能：通过过程链接表转发对 std::pair::~pair 的调用。
// 名称：~pair
// 地址：0x15fca0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::thread::id_const,std::thread>::~pair(pair<std::thread::id_const,std::thread> *this)

{
  ~pair(this);
  return;
}
