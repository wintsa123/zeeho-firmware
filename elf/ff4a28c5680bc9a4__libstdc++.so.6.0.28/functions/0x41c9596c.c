// 功能：通过过程链接表转发对 std::has_facet 的调用。
// 名称：has_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
// 地址：0x41c9596c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::has_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
               (locale *param_1)

{
  bool bVar1;

  bVar1 = has_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                    (param_1);
  return bVar1;
}
