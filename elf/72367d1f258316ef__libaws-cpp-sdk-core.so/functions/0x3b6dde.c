// 功能：分配并构造预计算哈希对象，把字符串摘要值转发给构造函数，返回 shared_ptr。
// 名称：MakeShared<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
// 地址：0x3b6dde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>
   Aws::MakeShared<Aws::Utils::Crypto::PrecalculatedHash, std::__cxx11::string const&>(char const*,
   std::__cxx11::string const&) */

Aws * __thiscall
Aws::MakeShared<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
          (Aws *this,char *param_1,string *param_2)

{
  allocator<Aws::Utils::Crypto::PrecalculatedHash> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::PrecalculatedHash>::allocator(aaStack_c);
  std::forward<std::__cxx11::string_const&>((type *)param_2);
  std::
  allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
            ((allocator *)this,(string *)aaStack_c);
  std::allocator<Aws::Utils::Crypto::PrecalculatedHash>::~allocator(aaStack_c);
  return this;
}
