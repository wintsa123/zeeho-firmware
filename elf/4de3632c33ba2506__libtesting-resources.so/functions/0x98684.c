// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x98684
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
         __copy_move_b<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __copy_move_b<std::__cxx11::string*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
