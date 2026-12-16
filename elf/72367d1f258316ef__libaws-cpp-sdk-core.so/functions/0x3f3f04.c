// 功能：管理 std::function<string_view(aws_string const*)> 目标：按操作码设置 typeinfo、拷贝函数指针、析构并处理 destroy 标志。
// 名称：_M_manager
// 地址：0x3f3f04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>::_M_manager(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&(*)(aws_string_const*)::typeinfo;
    break;
  case 1:
    puVar2 = (undefined4 *)
             ____std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(**)(aws_string_const*)>___
                       ((aws_string *)param_1);
    uVar3 = _M_get_pointer(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
