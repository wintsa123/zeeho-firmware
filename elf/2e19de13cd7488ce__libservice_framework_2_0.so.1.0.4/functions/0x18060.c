// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_erase，操作全局量 PTR_FUN_00018060_1_0002e040，读写参数对象字段，返回处理结果。
// 名称：FUN_00018060
// 地址：0x18060
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
              *)(param_1 + 1),(_Rb_tree_node *)param_1[3]);
  return param_1;
}
