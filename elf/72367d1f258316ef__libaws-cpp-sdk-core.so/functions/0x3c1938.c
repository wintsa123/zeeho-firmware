// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x3c1938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::AmazonWebServiceResult(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *this,
          AmazonWebServiceResult *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
  Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)this,(ResponseStream *)ptVar1);
  ptVar2 = std::
           move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     ((map *)(param_1 + 4));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4),(map *)ptVar2);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return this;
}
