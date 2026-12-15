// 功能：构造 range_error 对象。
// 名称：range_error
// 地址：0x41cb79ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::range_error::range_error(char const*) */

range_error * __thiscall std::range_error::range_error(range_error *this,char *param_1)

{
  runtime_error::runtime_error((runtime_error *)this,param_1);
  *(undefined ***)this = &PTR__range_error_41d63bd0;
  return this;
}
