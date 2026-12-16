// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x332716
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<std::__cxx11::string
   >::AmazonWebServiceResult(std::__cxx11::string&&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   Aws::Http::HttpResponseCode) */

AmazonWebServiceResult<std::__cxx11::string> * __thiscall
Aws::AmazonWebServiceResult<std::__cxx11::string>::AmazonWebServiceResult
          (AmazonWebServiceResult<std::__cxx11::string> *this,type *param_1,type *param_2,
          undefined4 param_4)

{
  string *psVar1;
  map *pmVar2;

  psVar1 = std::forward<std::__cxx11::string>(param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  pmVar2 = std::
           forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                     (param_2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x18),pmVar2);
  *(undefined4 *)(this + 0x30) = param_4;
  return this;
}
