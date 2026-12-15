// 功能：实现 imbue：处理相关业务逻辑；调用 std::wios::imbue、locale::locale、ios_base::imbue、locale::~locale、_M_cache_locale，根据条件分支处理，返回处理结果。
// 名称：imbue
// 地址：0x41ceb214
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::imbue(std::locale const&) */

locale * std::wios::imbue(locale *param_1)

{
  wios *in_r1;
  locale *in_r2;
  int *piVar1;
  locale alStack_1c [4];

  locale::locale(param_1,(locale *)(in_r1 + 0x6c));
  ios_base::imbue(alStack_1c);
  locale::~locale(alStack_1c);
  _M_cache_locale(in_r1,in_r2);
  piVar1 = *(int **)(in_r1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    locale::locale(alStack_1c,(locale *)(piVar1 + 7));
    (**(code **)(*piVar1 + 8))(piVar1);
    locale::operator=((locale *)(piVar1 + 7),in_r2);
    locale::~locale(alStack_1c);
  }
  return param_1;
}
