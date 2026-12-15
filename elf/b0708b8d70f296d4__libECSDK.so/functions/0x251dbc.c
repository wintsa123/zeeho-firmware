// 功能：实现 _M_init_extra：初始化、分配或创建对象并建立所需关联；调用 block、std::locale::_Impl::_M_init_extra、_M_initialize_numpunct、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_003758b0、DAT_003758ac，包含循环遍历，读写参数对象字段。
// 名称：_M_init_extra
// 地址：0x251dbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002520a2) */
/* WARNING: Removing unreachable block (ram,0x0025200a) */
/* WARNING: Removing unreachable block (ram,0x00251ea8) */
/* WARNING: Removing unreachable block (ram,0x00251e0a) */
/* WARNING: Removing unreachable block (ram,0x00251e58) */
/* WARNING: Removing unreachable block (ram,0x00251f02) */
/* WARNING: Removing unreachable block (ram,0x00252058) */
/* WARNING: Removing unreachable block (ram,0x002520f6) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* std::locale::_Impl::_M_init_extra(std::locale::facet**) */

void __thiscall std::locale::_Impl::_M_init_extra(_Impl *this,facet **param_1)

{
  bool bVar1;
  int iVar2;
  facet *pfVar3;
  facet *pfVar4;
  facet *pfVar5;
  int iVar6;
  facet *pfVar7;
  int iVar8;
  facet *pfVar9;
  facet *pfVar10;
  int iVar11;

  pfVar5 = *param_1;
  pfVar3 = param_1[1];
  DAT_003758b0 = 1;
  pfVar4 = param_1[2];
  DAT_003758ac = &PTR__numpunct_00326244;
  DAT_003758b4 = pfVar5;
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)&DAT_003758ac);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758b0);
    bVar1 = (bool)hasExclusiveAccess(0x3758b0);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_003758b0 = DAT_003758b0 + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758ac;
  DAT_00375928 = 1;
  DAT_00375924 = &PTR__collate_0032620c;
  DAT_0037592c = facet::_S_get_c_locale();
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375928);
    bVar1 = (bool)hasExclusiveAccess(0x375928);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00375928 = DAT_00375928 + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_00375924;
  DAT_003758f8 = 1;
  DAT_003758f4 = &PTR__moneypunct_0032634c;
  DAT_003758fc = pfVar3;
  moneypunct<char,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_003758f4,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758f8);
    bVar1 = (bool)hasExclusiveAccess(0x3758f8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_003758f8 = DAT_003758f8 + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758f4;
  DAT_00375904 = 1;
  DAT_00375900 = &PTR__moneypunct_00326318;
  DAT_00375908 = pfVar4;
  moneypunct<char,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_00375900,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375904);
    bVar1 = (bool)hasExclusiveAccess(0x375904);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  DAT_00375904 = DAT_00375904 + 1;
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_00375900;
  DAT_003758d4 = &PTR__money_get_0032645c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758d8);
    bVar1 = (bool)hasExclusiveAccess(0x3758d8);
  } while (!bVar1);
  DAT_003758d8 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758d4;
  DAT_003758e4 = &PTR__money_put_00326474;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758e8);
    bVar1 = (bool)hasExclusiveAccess(0x3758e8);
  } while (!bVar1);
  DAT_003758e8 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758e4;
  DAT_003758c4 = &PTR__time_get_003264b4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758c8);
    bVar1 = (bool)hasExclusiveAccess(0x3758c8);
  } while (!bVar1);
  DAT_003758c8 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758c4;
  messages<char>::messages((messages<char> *)&DAT_0037588c,1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375890);
    bVar1 = (bool)hasExclusiveAccess(0x375890);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  DAT_00375890 = DAT_00375890 + 1;
  iVar2 = locale::id::_M_id((id *)&messages<char>::id);
  *(undefined **)(iVar8 + iVar2 * 4) = &DAT_0037588c;
  DAT_003758bc = 1;
  pfVar10 = param_1[3];
  pfVar9 = param_1[4];
  pfVar7 = param_1[5];
  DAT_003758b8 = &PTR__numpunct_00327ecc;
  DAT_003758c0 = pfVar10;
  numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_003758b8,(__locale_struct *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758bc);
    bVar1 = (bool)hasExclusiveAccess(0x3758bc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_003758bc = DAT_003758bc + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758b8;
  DAT_00375934 = 1;
  DAT_00375930 = &PTR__collate_00327e54;
  DAT_00375938 = facet::_S_get_c_locale();
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375934);
    bVar1 = (bool)hasExclusiveAccess(0x375934);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00375934 = DAT_00375934 + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_00375930;
  DAT_00375910 = 1;
  DAT_0037590c = &PTR__moneypunct_00327fd4;
  DAT_00375914 = pfVar9;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_0037590c,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375910);
    bVar1 = (bool)hasExclusiveAccess(0x375910);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00375910 = DAT_00375910 + 1;
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_0037590c;
  DAT_0037591c = 1;
  DAT_00375918 = &PTR__moneypunct_00327fa0;
  DAT_00375920 = pfVar7;
  moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_00375918,(char *)0x0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x37591c);
    bVar1 = (bool)hasExclusiveAccess(0x37591c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  DAT_0037591c = DAT_0037591c + 1;
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_00375918;
  DAT_003758dc = &PTR__money_get_003280e4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758e0);
    bVar1 = (bool)hasExclusiveAccess(0x3758e0);
  } while (!bVar1);
  DAT_003758e0 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758dc;
  DAT_003758ec = &PTR__money_put_003280fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758f0);
    bVar1 = (bool)hasExclusiveAccess(0x3758f0);
  } while (!bVar1);
  DAT_003758f0 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758ec;
  DAT_003758cc = &PTR__time_get_0032813c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758d0);
    bVar1 = (bool)hasExclusiveAccess(0x3758d0);
  } while (!bVar1);
  DAT_003758d0 = 2;
  DataMemoryBarrier(0x1b);
  iVar8 = *(int *)(this + 4);
  iVar2 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(iVar8 + iVar2 * 4) = &DAT_003758cc;
  messages<wchar_t>::messages((messages<wchar_t> *)&DAT_0037589c,1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x3758a0);
    bVar1 = (bool)hasExclusiveAccess(0x3758a0);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar6 = *(int *)(this + 4);
  DAT_003758a0 = DAT_003758a0 + 1;
  iVar2 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  iVar8 = *(int *)(this + 0xc);
  *(undefined **)(iVar6 + iVar2 * 4) = &DAT_0037589c;
  iVar2 = locale::id::_M_id((id *)&numpunct<char>::id);
  iVar11 = *(int *)(this + 0xc);
  *(facet **)(iVar8 + iVar2 * 4) = pfVar5;
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar6 = *(int *)(this + 0xc);
  *(facet **)(iVar11 + iVar2 * 4) = pfVar3;
  iVar2 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  iVar8 = *(int *)(this + 0xc);
  *(facet **)(iVar6 + iVar2 * 4) = pfVar4;
  iVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar6 = *(int *)(this + 0xc);
  *(facet **)(iVar8 + iVar2 * 4) = pfVar10;
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar8 = *(int *)(this + 0xc);
  *(facet **)(iVar6 + iVar2 * 4) = pfVar9;
  iVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(facet **)(iVar8 + iVar2 * 4) = pfVar7;
  return;
}
