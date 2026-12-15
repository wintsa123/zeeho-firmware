// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2fe422
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > > >::construct<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::__cxx11::string const&,
   std::shared_ptr<std::mutex>&>(std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex>
   >*, std::__cxx11::string const&, std::shared_ptr<std::mutex>&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::
construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,pair *param_1,string *param_2,shared_ptr *param_3)

{
  string *psVar1;
  shared_ptr *psVar2;
  pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> *this_00;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::shared_ptr<std::mutex>&>((type *)param_3);
  this_00 = operator_new(0x20,param_1);
  std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>::
  pair<std::shared_ptr<std::mutex>&,true>(this_00,psVar1,psVar2);
  return;
}
