// 功能：析构 map 对象。
// 名称：~map
// 地址：0x3b1912
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::Client::AWSError<Aws::Client::CoreErrors>,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >::~map() */

map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
* __thiscall
std::
map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::~map(map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
       *this)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
               *)this);
  return this;
}
