// 功能：实现 use_facet<std::collate<wchar_t>>：处理相关业务逻辑；调用 std::collate<wchar_t> const& std::use_facet<std::collate<wchar_t> >、std::use_facet<std::collate<wchar_t>>、locale::id::_M_id、__throw_bad_cast、__dynamic_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：use_facet<std::collate<wchar_t>>
// 地址：0x41d0de2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::collate<wchar_t> const& std::use_facet<std::collate<wchar_t> >(std::locale const&) */

collate * std::use_facet<std::collate<wchar_t>>(locale *param_1)

{
  uint uVar1;
  int iVar2;
  collate *pcVar3;

  uVar1 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  pcVar3 = (collate *)__dynamic_cast(iVar2,&locale::facet::typeinfo,&collate<wchar_t>::typeinfo,0);
  if (pcVar3 == (collate *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return pcVar3;
}
