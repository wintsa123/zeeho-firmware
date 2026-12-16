// 功能：实现 use_facet<std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_…：处理相关业务逻辑；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > > >、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>、locale::id::_M_…
// 名称：use_facet<std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
// 地址：0x41ce3070
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >
   const& std::use_facet<std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> > > >(std::locale const&) */

time_get *
std::
use_facet<std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
          (locale *param_1)

{
  uint uVar1;
  int iVar2;
  time_get *ptVar3;

  uVar1 = locale::id::_M_id((id *)&__cxx11::
                                   time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  ptVar3 = (time_get *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,
                          &__cxx11::
                           time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                           ::typeinfo,0);
  if (ptVar3 == (time_get *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return ptVar3;
}
