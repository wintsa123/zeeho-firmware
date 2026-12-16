// 功能：实现 _M_sso_shim：处理相关业务逻辑；调用 block、std::locale::facet::_M_sso_shim、__dynamic_cast、operator_new、_M_initialize_numpunct，使用字符串 "cannot create shim for unknown locale::facet"，并访问全局量 PTR____numpunct_cache_41d63ed0，根据条件分支处理。
// 名称：_M_sso_shim
// 地址：0x41cc2e64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc3606) */
/* WARNING: Removing unreachable block (ram,0x41cc35f6) */
/* WARNING: Removing unreachable block (ram,0x41cc3550) */
/* WARNING: Removing unreachable block (ram,0x41cc34a8) */
/* WARNING: Removing unreachable block (ram,0x41cc3414) */
/* WARNING: Removing unreachable block (ram,0x41cc332c) */
/* WARNING: Removing unreachable block (ram,0x41cc323c) */
/* WARNING: Removing unreachable block (ram,0x41cc3192) */
/* WARNING: Removing unreachable block (ram,0x41cc32e6) */
/* WARNING: Removing unreachable block (ram,0x41cc33c2) */
/* WARNING: Removing unreachable block (ram,0x41cc345e) */
/* WARNING: Removing unreachable block (ram,0x41cc3548) */
/* WARNING: Removing unreachable block (ram,0x41cc35ee) */
/* WARNING: Removing unreachable block (ram,0x41cc35fe) */
/* WARNING: Removing unreachable block (ram,0x41cc33ca) */
/* WARNING: Removing unreachable block (ram,0x41cc3066) */
/* std::locale::facet::_M_sso_shim(std::locale::id const*) const */

__locale_struct * __thiscall std::locale::facet::_M_sso_shim(facet *this,id *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  __locale_data *p_Var3;
  __locale_struct *this_00;
  facet *pfVar4;

  puVar2 = (undefined4 *)__dynamic_cast(this,&typeinfo,&__shim::typeinfo,0xfffffffe);
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1 == (id *)&__cxx11::numpunct<char>::id) {
      p_Var3 = operator_new(0x68);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_41d63ed0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined2 *)(p_Var3 + 0x24) = 0;
      p_Var3[100] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_41d65238;
      __cxx11::numpunct<char>::_M_initialize_numpunct(this_00);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1870_1_41d64bfc;
      __facet_shims::__numpunct_fill_cache<char>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::collate<char>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_41d65200;
      p_Var3 = (__locale_data *)_S_get_c_locale();
      this_00->__locales[2] = p_Var3;
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1aec_1_41d64bc4;
    }
    else if (param_1 ==
             (id *)&__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_41d6539c;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cc14d8_1_41d64c44;
    }
    else if (param_1 ==
             (id *)&__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_41d6536c;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc15ac_1_41d63040;
    }
    else if (param_1 ==
             (id *)&__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_41d65384;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1544_1_41d63070;
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<char,true>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e78;
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined2 *)(p_Var3 + 0x10) = 0;
      p_Var3[0x12] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      p_Var3[0x43] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d65280;
      __cxx11::moneypunct<char,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1c9c_1_41d64cd0;
      __facet_shims::__moneypunct_fill_cache<char,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<char,false>::id) {
      p_Var3 = operator_new(0x44);
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e88;
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined2 *)(p_Var3 + 0x10) = 0;
      p_Var3[0x12] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      p_Var3[0x43] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d652b4;
      __cxx11::moneypunct<char,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&DAT_41d64c9c;
      __facet_shims::__moneypunct_fill_cache<char,false>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::messages<char>::id) {
      this_00 = operator_new(0x14);
      __cxx11::messages<char>::messages((messages<char> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1420_1_41d63008;
    }
    else if (param_1 == (id *)&__cxx11::numpunct<wchar_t>::id) {
      p_Var3 = operator_new(0x128);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____numpunct_cache_41d63ee0;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      p_Var3[0x124] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__numpunct_41d65540;
      __cxx11::numpunct<wchar_t>::_M_initialize_numpunct(this_00);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_FUN_41cc180c_1_41d64c20;
      __facet_shims::__numpunct_fill_cache<wchar_t>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::collate<wchar_t>::id) {
      this_00 = operator_new(0x10);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[0] = (__locale_data *)&PTR__collate_41d65508;
      p_Var3 = (__locale_data *)_S_get_c_locale();
      this_00->__locales[2] = p_Var3;
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1bc8_1_41d64be0;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__time_get_41d656a4;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1614_1_41d64c70;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_get_41d65674;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc16e4_1_41d63058;
    }
    else if (param_1 ==
             (id *)&__cxx11::
                    money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                    id) {
      this_00 = operator_new(0xc);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = (__locale_data *)this;
      this_00->__locales[0] = (__locale_data *)&PTR__money_put_41d6568c;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc167c_1_41d63088;
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<wchar_t,true>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63e98;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      *(undefined4 *)(p_Var3 + 0x38) = 0;
      *(undefined4 *)(p_Var3 + 0x3c) = 0;
      p_Var3[0x6c] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d65588;
      __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1c38_1_41d64d38;
      __facet_shims::__moneypunct_fill_cache<wchar_t,true>(0,this,p_Var3);
    }
    else if (param_1 == (id *)&__cxx11::moneypunct<wchar_t,false>::id) {
      p_Var3 = operator_new(0x70);
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      *(undefined4 *)(p_Var3 + 0xc) = 0;
      *(undefined ***)p_Var3 = &PTR____moneypunct_cache_41d63ea8;
      p_Var3[0x10] = (__locale_data)0x0;
      *(undefined4 *)(p_Var3 + 0x14) = 0;
      *(undefined4 *)(p_Var3 + 0x18) = 0;
      *(undefined4 *)(p_Var3 + 0x1c) = 0;
      *(undefined4 *)(p_Var3 + 0x20) = 0;
      *(undefined4 *)(p_Var3 + 0x24) = 0;
      *(undefined4 *)(p_Var3 + 0x28) = 0;
      *(undefined4 *)(p_Var3 + 0x2c) = 0;
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      *(undefined4 *)(p_Var3 + 0x34) = 0;
      *(undefined4 *)(p_Var3 + 0x38) = 0;
      *(undefined4 *)(p_Var3 + 0x3c) = 0;
      p_Var3[0x6c] = (__locale_data)0x0;
      this_00 = operator_new(0x14);
      this_00->__locales[1] = (__locale_data *)0x0;
      this_00->__locales[2] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR__moneypunct_41d655bc;
      __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct(this_00,(char *)0x0);
      this_00->__locales[3] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[4] = p_Var3;
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc1d00_1_41d64d04;
      __facet_shims::__moneypunct_fill_cache<wchar_t,false>(0,this,p_Var3);
    }
    else {
      if (param_1 != (id *)&__cxx11::messages<wchar_t>::id) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("cannot create shim for unknown locale::facet");
      }
      this_00 = operator_new(0x14);
      __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)this_00,0);
      this_00->__locales[4] = (__locale_data *)this;
      pfVar4 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pfVar4);
        bVar1 = (bool)hasExclusiveAccess(pfVar4);
      } while (!bVar1);
      *(int *)pfVar4 = *(int *)pfVar4 + 1;
      DataMemoryBarrier(0x1b);
      this_00->__locales[0] = (__locale_data *)&PTR_LAB_41cc147c_1_41d63024;
    }
  }
  else {
    this_00 = (__locale_struct *)*puVar2;
  }
  return this_00;
}
