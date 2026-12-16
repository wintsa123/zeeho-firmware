// 功能：实现 _M_replace_category：处理相关业务逻辑；调用 std::locale::_Impl::_M_replace_category、_M_replace_facet，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_M_replace_category
// 地址：0x41caae5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_Impl::_M_replace_category(std::locale::_Impl const*, std::locale::id const* const*)
    */

void __thiscall std::locale::_Impl::_M_replace_category(_Impl *this,_Impl *param_1,id **param_2)

{
  id *piVar1;

  piVar1 = *param_2;
  while (piVar1 != (id *)0x0) {
    _M_replace_facet(this,param_1,piVar1);
    param_2 = param_2 + 1;
    piVar1 = *param_2;
  }
  return;
}
