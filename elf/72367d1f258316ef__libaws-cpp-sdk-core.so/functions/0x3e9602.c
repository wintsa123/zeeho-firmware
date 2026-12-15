// 功能：按 const char* 键从 JsonView 读取字符串：在对象中查找键并调用 aws_json_value_get_string，成功则用返回的字节串构造 CrtString，否则返回空串。
// 名称：GetString[abi:cxx11]
// 地址：0x3e9602
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetString[abi:cxx11](char const*) const */

char * Aws::Crt::JsonView::GetString_abi_cxx11_(char *param_1)

{
  int *in_r1;
  undefined4 in_r2;
  int iVar1;
  uint local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  StlAllocator<char> aSStack_1c [4];
  StlAllocator<char> aSStack_18 [4];
  int local_14;

  if (*in_r1 != 0) {
    iVar1 = *in_r1;
    aws_byte_cursor_from_c_str(&local_24,in_r2);
    local_14 = aws_json_value_get_from_object(iVar1,local_24,uStack_20);
    if ((local_14 != 0) && (iVar1 = aws_json_value_get_string(local_14,&local_2c), iVar1 == 0)) {
      StlAllocator<char>::StlAllocator(aSStack_1c);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1
                   ,local_28,local_2c,(StlAllocator *)aSStack_1c);
      StlAllocator<char>::~StlAllocator(aSStack_1c);
      return param_1;
    }
  }
  StlAllocator<char>::StlAllocator(aSStack_18);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1,"",
             (StlAllocator *)aSStack_18);
  StlAllocator<char>::~StlAllocator(aSStack_18);
  return param_1;
}
