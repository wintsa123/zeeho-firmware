// 功能：实现 use_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>：处理相关业务逻辑；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > > >、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>、locale::id::_M_id、__t…
// 名称：use_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
// 地址：0x41d0e244
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > > const&
   std::use_facet<std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t>
   > > >(std::locale const&) */

num_get * std::
          use_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                    (locale *param_1)

{
  uint uVar1;
  int iVar2;
  num_get *pnVar3;

  uVar1 = locale::id::_M_id((id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  pnVar3 = (num_get *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,
                          &num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                           ::typeinfo,0);
  if (pnVar3 == (num_get *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return pnVar3;
}
