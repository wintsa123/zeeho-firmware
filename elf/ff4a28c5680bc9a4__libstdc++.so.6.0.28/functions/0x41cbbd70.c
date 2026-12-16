// 功能：实现 _M_init_extra：初始化、分配或创建对象并建立所需关联；调用 block、std::locale::_Impl::_M_init_extra、operator_new、_M_initialize_numpunct、DataMemoryBarrier，操作全局量 PTR__numpunct_41d66010、PTR__collate_41d65fd8，包含循环遍历，读写参数对象字段。
// 名称：_M_init_extra
// 地址：0x41cbbd70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbc250) */
/* WARNING: Removing unreachable block (ram,0x41cbc25c) */
/* WARNING: Removing unreachable block (ram,0x41cbc26e) */
/* WARNING: Removing unreachable block (ram,0x41cbc286) */
/* WARNING: Removing unreachable block (ram,0x41cbc29e) */
/* WARNING: Removing unreachable block (ram,0x41cbc2aa) */
/* WARNING: Removing unreachable block (ram,0x41cbc2bc) */
/* WARNING: Removing unreachable block (ram,0x41cbc23c) */
/* WARNING: Removing unreachable block (ram,0x41cbc2c8) */
/* WARNING: Removing unreachable block (ram,0x41cbc2b0) */
/* WARNING: Removing unreachable block (ram,0x41cbc2a4) */
/* WARNING: Removing unreachable block (ram,0x41cbc292) */
/* WARNING: Removing unreachable block (ram,0x41cbc27a) */
/* WARNING: Removing unreachable block (ram,0x41cbc262) */
/* WARNING: Removing unreachable block (ram,0x41cbc256) */
/* WARNING: Removing unreachable block (ram,0x41cbc248) */
/* std::locale::_Impl::_M_init_extra(void*, void*, char const*, char const*) */

void std::locale::_Impl::_M_init_extra(void *param_1,void *param_2,char *param_3,char *param_4)

{
  bool bVar1;
  __locale_struct *p_Var2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  messages<char> *this;
  messages<wchar_t> *this_00;
  char *pcVar6;
  int iVar7;
  __locale_data **pp_Var8;
  int *piVar9;
  messages<char> *pmVar10;
  messages<wchar_t> *pmVar11;
  __locale_struct *local_2c [2];

  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__numpunct_41d66010;
  numpunct<char>::_M_initialize_numpunct(p_Var2);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(0xc);
  local_2c[0] = *(__locale_struct **)param_2;
  puVar4[1] = 0;
  *puVar4 = &PTR__collate_41d65fd8;
  uVar5 = facet::_S_clone_c_locale(local_2c);
  puVar4[2] = uVar5;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  p_Var2 = operator_new(0xc);
  pcVar6 = *(char **)param_2;
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66118;
  moneypunct<char,false>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  p_Var2 = operator_new(0xc);
  pcVar6 = *(char **)param_2;
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_41d660e4;
  moneypunct<char,true>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__money_get_41d66228;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__money_put_41d66240;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__time_get_41d66280;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  this = operator_new(0x10);
  messages<char>::messages(this,*(__locale_struct **)param_2,param_4,0);
  pmVar10 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pmVar10);
    bVar1 = (bool)hasExclusiveAccess(pmVar10);
  } while (!bVar1);
  *(int *)pmVar10 = *(int *)pmVar10 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&messages<char>::id);
  *(messages<char> **)(iVar7 + iVar3 * 4) = this;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__numpunct_41d66ab4;
  numpunct<wchar_t>::_M_initialize_numpunct(p_Var2);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(0xc);
  local_2c[0] = *(__locale_struct **)param_2;
  puVar4[1] = 0;
  *puVar4 = &PTR__collate_41d66a3c;
  uVar5 = facet::_S_clone_c_locale(local_2c);
  puVar4[2] = uVar5;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  pcVar6 = *(char **)param_3;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66bbc;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  p_Var2 = operator_new(0xc);
  pcVar6 = *(char **)param_3;
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_41d66b88;
  moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var8 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var8);
    bVar1 = (bool)hasExclusiveAccess(pp_Var8);
  } while (!bVar1);
  *pp_Var8 = *pp_Var8 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(__locale_struct **)(iVar7 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__money_get_41d66ccc;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__money_put_41d66ce4;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  *puVar4 = &PTR__time_get_41d66d24;
  piVar9 = puVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar7 + iVar3 * 4) = puVar4;
  this_00 = operator_new(0x10);
  messages<wchar_t>::messages(this_00,*(__locale_struct **)param_2,param_4,0);
  pmVar11 = this_00 + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pmVar11);
    bVar1 = (bool)hasExclusiveAccess(pmVar11);
  } while (!bVar1);
  *(int *)pmVar11 = *(int *)pmVar11 + 1;
  DataMemoryBarrier(0x1b);
  iVar7 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  *(messages<wchar_t> **)(iVar7 + iVar3 * 4) = this_00;
  return;
}
