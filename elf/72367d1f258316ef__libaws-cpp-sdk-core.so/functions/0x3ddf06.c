// 功能：构造 pair 对象。
// 名称：pair<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>
// 地址：0x3ddf06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> >::pair<char
   const (&) [27], Aws::Client::AWSError<Aws::Client::CoreErrors>, true>(char const (&) [27],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
pair<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>
          (pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,
          char *param_1,AWSError *param_2)

{
  char cVar1;
  AWSError *pAVar2;
  allocator aaStack_14 [4];

  cVar1 = ::const((_func_forward_type_ptr_conflict20 **)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,(char *)(int)cVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  pAVar2 = forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_2);
  Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x18),pAVar2);
  return this;
}
