// 功能：析构 map 对象。
// 名称：~map
// 地址：0x2af86e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, std::shared_ptr<std::mutex>, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > > >::~map() */

map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
* __thiscall
std::
map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::~map(map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
       *this)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
               *)this);
  return this;
}
