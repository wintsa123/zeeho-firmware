// 功能：实现 do_open：初始化、分配或创建对象并建立所需关联；调用 use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、__nl_langinfo_l、bind_textdomain_codeset、get_catalogs、locale::locale，返回处理结果。
// 名称：do_open
// 地址：0x41cb2970
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::do_open(std::__cxx11::string const&, std::locale const&) const
    */

undefined4 __thiscall
std::__cxx11::messages<wchar_t>::do_open(messages<wchar_t> *this,string *param_1,locale *param_2)

{
  codecvt *pcVar1;
  undefined4 uVar2;
  Catalogs *pCVar3;
  undefined4 uVar4;
  locale alStack_1c [8];

  pcVar1 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_2);
  uVar4 = *(undefined4 *)param_1;
  uVar2 = __nl_langinfo_l(0xe,*(undefined4 *)(pcVar1 + 8));
  bind_textdomain_codeset(uVar4,uVar2);
  pCVar3 = (Catalogs *)get_catalogs();
  uVar2 = *(undefined4 *)param_1;
  locale::locale(alStack_1c,param_2);
  uVar2 = Catalogs::_M_add(pCVar3,uVar2,alStack_1c);
  locale::~locale(alStack_1c);
  return uVar2;
}
