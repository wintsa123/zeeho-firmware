// 功能：实现 _S_lc_ctype_c_locale：处理相关业务逻辑；调用 std::locale::facet::_S_lc_ctype_c_locale、__duplocale、__throw_runtime_error、__newlocale、__freelocale，使用字符串 "locale::facet::_S_lc_ctype_c_locale duplocale…"，根据条件分支处理，返回处理结果。
// 名称：_S_lc_ctype_c_locale
// 地址：0x41cb5164
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_lc_ctype_c_locale(__locale_struct*, char const*) */

void std::locale::facet::_S_lc_ctype_c_locale(__locale_struct *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __duplocale(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::facet::_S_lc_ctype_c_locale duplocale error");
  }
  iVar2 = __newlocale(1,param_2,iVar1);
  if (iVar2 == 0) {
    __freelocale(iVar1);
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::facet::_S_lc_ctype_c_locale newlocale error");
  }
  return;
}
