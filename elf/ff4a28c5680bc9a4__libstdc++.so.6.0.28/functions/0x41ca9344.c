// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、ios_base::ios_base、wios::init、locale::locale、wios::imbue，操作全局量 DAT_41d66814、DAT_41d66800，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x41ca9344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::complex<long double> const&) */

wostream * std::operator<<(wostream *param_1,complex *param_2)

{
  int *piVar1;
  wostream *pwVar2;
  locale alStack_110 [4];
  wchar_t *local_10c;
  int iStack_108;
  wchar_t local_104 [4];
  undefined *local_f4;
  undefined **local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  uint local_e4;
  wchar_t *local_e0;
  uint local_dc;
  undefined4 uStack_d8;
  locale alStack_d4 [4];
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined4 local_c8;
  undefined4 auStack_c4 [4];
  undefined **local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  int aiStack_74 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  ios_base::ios_base((ios_base *)&local_b4);
  local_40 = 0;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_b4 = (undefined **)&DAT_41d66814;
  local_f4 = &DAT_41d66800;
  wios::init((wios *)&local_b4,(wstreambuf *)0x0);
  local_f4 = (undefined *)0x41d66838;
  local_b4 = (undefined **)0x41d6684c;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = (wchar_t *)0x0;
  local_f0 = &PTR__wstreambuf_41d669ec;
  local_dc = 0;
  uStack_d8 = 0;
  locale::locale(alStack_d4);
  local_c8 = 0;
  auStack_c4[0] = 0;
  local_d0 = 0x10;
  local_f0 = &PTR__wstringbuf_41d6675c;
  local_cc = auStack_c4;
  wios::init((wios *)&local_b4,(wstreambuf *)&local_f0);
  local_a8 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc);
  locale::locale(alStack_110,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
  wios::imbue((locale *)&local_10c);
  locale::~locale((locale *)&local_10c);
  locale::~locale(alStack_110);
  local_b0 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 4);
  piVar1 = *(int **)((int)aiStack_74 + *(int *)((int)local_f4 + -0xc));
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  local_10c = (wchar_t *)(**(code **)(*piVar1 + 0x28))(piVar1,0x28);
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>((wostream *)&local_f4,(wchar_t *)&local_10c,1)
  ;
  pwVar2 = wostream::_M_insert<long_double>(*(longdouble *)param_2);
  piVar1 = *(int **)(pwVar2 + *(int *)(*(int *)pwVar2 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  local_10c = (wchar_t *)(**(code **)(*piVar1 + 0x28))(piVar1,0x2c);
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(pwVar2,(wchar_t *)&local_10c,1);
  pwVar2 = wostream::_M_insert<long_double>(*(longdouble *)(param_2 + 8));
  piVar1 = *(int **)(pwVar2 + *(int *)(*(int *)pwVar2 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  local_10c = (wchar_t *)(**(code **)(*piVar1 + 0x28))(piVar1,0x29);
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(pwVar2,(wchar_t *)&local_10c,1);
  local_104[0] = L'\0';
  iStack_108 = 0;
  local_10c = local_104;
  if (local_dc == 0) {
    __cxx11::wstring::_M_assign((wstring *)&local_10c,(wstring *)&local_cc);
  }
  else if (local_e4 < local_dc) {
    __cxx11::wstring::_M_replace
              ((wstring *)&local_10c,0,0,local_e0,(int)(local_dc - (int)local_e0) >> 2);
  }
  else {
    __cxx11::wstring::_M_replace
              ((wstring *)&local_10c,0,0,local_e0,(int)(local_e4 - (int)local_e0) >> 2);
  }
  pwVar2 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,local_10c,iStack_108);
  if (local_10c != local_104) {
    operator_delete(local_10c);
  }
  local_f0 = &PTR__wstringbuf_41d6675c;
  local_b4 = (undefined **)0x41d6684c;
  local_f4 = (undefined *)0x41d66838;
  if (local_cc != auStack_c4) {
    operator_delete(local_cc);
  }
  local_f0 = &PTR__wstreambuf_41d669ec;
  locale::~locale(alStack_d4);
  local_b4 = &PTR__wios_41d65d90;
  local_f4 = &DAT_41d66800;
  ios_base::~ios_base((ios_base *)&local_b4);
  return pwVar2;
}
