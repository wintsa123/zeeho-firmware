// 功能：实现 _M_init_extra：初始化、分配或创建对象并建立所需关联；调用 block、std::locale::_Impl::_M_init_extra、operator_new、_M_initialize_numpunct、DataMemoryBarrier，操作全局量 PTR__numpunct_00326244、PTR__collate_0032620c，包含循环遍历，读写参数对象字段。
// 名称：_M_init_extra
// 地址：0x2526cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002529ac) */
/* WARNING: Removing unreachable block (ram,0x002528d4) */
/* WARNING: Removing unreachable block (ram,0x002527de) */
/* WARNING: Removing unreachable block (ram,0x0025270a) */
/* WARNING: Removing unreachable block (ram,0x00252796) */
/* WARNING: Removing unreachable block (ram,0x00252894) */
/* WARNING: Removing unreachable block (ram,0x00252962) */
/* WARNING: Removing unreachable block (ram,0x00252a56) */
/* std::locale::_Impl::_M_init_extra(void*, void*, char const*, char const*) */

void std::locale::_Impl::_M_init_extra(void *param_1,void *param_2,char *param_3,char *param_4)

{
  bool bVar1;
  __locale_struct *p_Var2;
  int iVar3;
  messages<char> *this;
  numpunct<wchar_t> *this_00;
  messages<wchar_t> *this_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  __locale_data **pp_Var7;
  int *piVar8;
  messages<wchar_t> *pmVar9;
  numpunct<wchar_t> *pnVar10;
  messages<char> *pmVar11;
  int iVar12;
  __locale_struct *local_30;
  __locale_struct *local_2c [2];

  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__numpunct_00326244;
  numpunct<char>::_M_initialize_numpunct(p_Var2);
  pp_Var7 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var7);
    bVar1 = (bool)hasExclusiveAccess(pp_Var7);
  } while (!bVar1);
  *pp_Var7 = *pp_Var7 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(__locale_struct **)(iVar12 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(0xc);
  local_30 = *(__locale_struct **)param_2;
  puVar4[1] = 0;
  *puVar4 = &PTR__collate_0032620c;
  uVar5 = facet::_S_clone_c_locale(&local_30);
  piVar8 = puVar4 + 1;
  puVar4[2] = uVar5;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  pcVar6 = *(char **)param_2;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_0032634c;
  moneypunct<char,false>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var7 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var7);
    bVar1 = (bool)hasExclusiveAccess(pp_Var7);
  } while (!bVar1);
  *pp_Var7 = *pp_Var7 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(__locale_struct **)(iVar12 + iVar3 * 4) = p_Var2;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  pcVar6 = *(char **)param_2;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_00326318;
  moneypunct<char,true>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var7 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var7);
    bVar1 = (bool)hasExclusiveAccess(pp_Var7);
  } while (!bVar1);
  *pp_Var7 = *pp_Var7 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(__locale_struct **)(iVar12 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__money_get_0032645c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__money_put_00326474;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__time_get_003264b4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  this = operator_new(0x10);
  messages<char>::messages(this,*(__locale_struct **)param_2,param_4,0);
  pmVar11 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pmVar11);
    bVar1 = (bool)hasExclusiveAccess(pmVar11);
  } while (!bVar1);
  *(int *)pmVar11 = *(int *)pmVar11 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&messages<char>::id);
  *(messages<char> **)(iVar12 + iVar3 * 4) = this;
  this_00 = operator_new(0xc);
  *(undefined4 *)(this_00 + 4) = 0;
  p_Var2 = *(__locale_struct **)param_2;
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR__numpunct_00327ecc;
  numpunct<wchar_t>::_M_initialize_numpunct(this_00,p_Var2);
  pnVar10 = this_00 + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pnVar10);
    bVar1 = (bool)hasExclusiveAccess(pnVar10);
  } while (!bVar1);
  *(int *)pnVar10 = *(int *)pnVar10 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(numpunct<wchar_t> **)(iVar12 + iVar3 * 4) = this_00;
  puVar4 = operator_new(0xc);
  local_2c[0] = *(__locale_struct **)param_2;
  puVar4[1] = 0;
  *puVar4 = &PTR__collate_00327e54;
  uVar5 = facet::_S_clone_c_locale(local_2c);
  piVar8 = puVar4 + 1;
  puVar4[2] = uVar5;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  pcVar6 = *(char **)param_3;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_00327fd4;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var7 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var7);
    bVar1 = (bool)hasExclusiveAccess(pp_Var7);
  } while (!bVar1);
  *pp_Var7 = *pp_Var7 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(__locale_struct **)(iVar12 + iVar3 * 4) = p_Var2;
  p_Var2 = operator_new(0xc);
  p_Var2->__locales[1] = (__locale_data *)0x0;
  pcVar6 = *(char **)param_3;
  p_Var2->__locales[2] = (__locale_data *)0x0;
  p_Var2->__locales[0] = (__locale_data *)&PTR__moneypunct_00327fa0;
  moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var2,pcVar6);
  pp_Var7 = p_Var2->__locales + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pp_Var7);
    bVar1 = (bool)hasExclusiveAccess(pp_Var7);
  } while (!bVar1);
  *pp_Var7 = *pp_Var7 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(__locale_struct **)(iVar12 + iVar3 * 4) = p_Var2;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__money_get_003280e4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__money_put_003280fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  puVar4 = operator_new(8);
  puVar4[1] = 0;
  piVar8 = puVar4 + 1;
  *puVar4 = &PTR__time_get_0032813c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined4 **)(iVar12 + iVar3 * 4) = puVar4;
  this_01 = operator_new(0x10);
  messages<wchar_t>::messages(this_01,*(__locale_struct **)param_2,param_4,0);
  pmVar9 = this_01 + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pmVar9);
    bVar1 = (bool)hasExclusiveAccess(pmVar9);
  } while (!bVar1);
  *(int *)pmVar9 = *(int *)pmVar9 + 1;
  DataMemoryBarrier(0x1b);
  iVar12 = *(int *)((int)param_1 + 4);
  iVar3 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  *(messages<wchar_t> **)(iVar12 + iVar3 * 4) = this_01;
  return;
}
