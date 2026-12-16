// 功能：把 JsonView 当前节点解释为 CrtString：节点有效且 aws_json_value_get_string 成功时按返回缓冲构造字符串，否则返回空串。
// 名称：AsString[abi:cxx11]
// 地址：0x3e96d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsString[abi:cxx11]() const */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *
Aws::Crt::JsonView::AsString_abi_cxx11_(void)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r0;
  int iVar1;
  int *in_r1;
  uint local_20;
  char *local_1c;
  StlAllocator<char> aSStack_18 [4];
  StlAllocator<char> aSStack_14 [4];

  if ((*in_r1 == 0) || (iVar1 = aws_json_value_get_string(*in_r1,&local_20), iVar1 != 0)) {
    StlAllocator<char>::StlAllocator(aSStack_14);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(in_r0,"",(StlAllocator *)aSStack_14);
    StlAllocator<char>::~StlAllocator(aSStack_14);
  }
  else {
    StlAllocator<char>::StlAllocator(aSStack_18);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(in_r0,local_1c,local_20,(StlAllocator *)aSStack_18);
    StlAllocator<char>::~StlAllocator(aSStack_18);
  }
  return in_r0;
}
