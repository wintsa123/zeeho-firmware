// 功能：实现 pubimbue：处理相关业务逻辑；调用 std::wstreambuf::pubimbue、locale::locale，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pubimbue
// 地址：0x41d08cec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubimbue(std::locale const&) */

locale * std::wstreambuf::pubimbue(locale *param_1)

{
  int *in_r1;
  locale *in_r2;
  locale *this;

  this = (locale *)(in_r1 + 7);
  locale::locale(param_1,this);
  if (*(code **)(*in_r1 + 8) == imbue) {
    locale::operator=(this,in_r2);
    return param_1;
  }
  (**(code **)(*in_r1 + 8))();
  locale::operator=(this,in_r2);
  return param_1;
}
