// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x2d20c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > > >::~new_allocator() */

new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
* __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::~new_allocator(new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                 *this)

{
  return this;
}
