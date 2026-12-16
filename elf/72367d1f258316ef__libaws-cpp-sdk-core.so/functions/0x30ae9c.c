// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x30ae9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::~function
          (function<void(Aws::Crt::Http::HttpClientConnection&,int)> *this)

{
  ~function(this);
  return;
}
