// 功能：构造 ostreambuf_iterator 对象。
// 名称：ostreambuf_iterator
// 地址：0x34367a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> >::ostreambuf_iterator(std::ostream&) */

ostream * std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
                    (ostream *param_1)

{
  undefined4 uVar1;

  uVar1 = std::ios::rdbuf();
  *(undefined4 *)param_1 = uVar1;
  param_1[4] = (ostream)(*(int *)param_1 == 0);
  return param_1;
}
