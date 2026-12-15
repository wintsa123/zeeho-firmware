// 功能：通过过程链接表转发对 std::__cxx11::list::~list 的调用。
// 名称：~list
// 地址：0x164ad0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::~list
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this)

{
  ~list(this);
  return;
}
