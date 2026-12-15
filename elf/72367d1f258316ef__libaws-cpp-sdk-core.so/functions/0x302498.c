// 功能：通过过程链接表转发对 std::pair::~pair 的调用。
// 名称：~pair
// 地址：0x302498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>
::~pair(pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>
        *this)

{
  ~pair(this);
  return;
}
