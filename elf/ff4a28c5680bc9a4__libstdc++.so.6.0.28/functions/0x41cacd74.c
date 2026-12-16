// 功能：实现 _M_coalesce：处理相关业务逻辑；调用 std::locale::_M_coalesce、_S_normalize_category、operator_new、_Impl::_Impl、_Impl::_M_replace_categories，返回处理结果。
// 名称：_M_coalesce
// 地址：0x41cacd74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_M_coalesce(std::locale const&, std::locale const&, int) */

void __thiscall std::locale::_M_coalesce(locale *this,locale *param_1,locale *param_2,int param_3)

{
  int iVar1;
  _Impl *this_00;

  iVar1 = _S_normalize_category(param_3);
  this_00 = operator_new(0x14);
  _Impl::_Impl(this_00,*(_Impl **)param_1,1);
  *(_Impl **)this = this_00;
  _Impl::_M_replace_categories(this_00,*(_Impl **)param_2,iVar1);
  return;
}
