// 功能：将 JsonView 序列化为 JSON 字符串：无效值按是否可写返回空串或 "{}"，有效值用 aws_byte_buf_append_json_string(_formatted) 写入字节缓冲并复制到 basic_string。
// 名称：Write[abi:cxx11]
// 地址：0x3ea0c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::Write[abi:cxx11](bool, bool) const */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *
Aws::Crt::JsonView::Write_abi_cxx11_(bool param_1,bool param_2)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this;
  undefined4 uVar1;
  int iVar2;
  char in_r2;
  char in_r3;
  uint local_48;
  char *local_44;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_38 [28];
  StlAllocator<char> aSStack_1c [4];
  StlAllocator<char> aSStack_18 [4];
  code *local_14;

  this = (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(uint)param_1;
  if (*(int *)(uint)param_2 == 0) {
    if (in_r2 == '\0') {
      StlAllocator<char>::StlAllocator(aSStack_18);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string(this,"",(StlAllocator *)aSStack_18);
      StlAllocator<char>::~StlAllocator(aSStack_18);
    }
    else {
      StlAllocator<char>::StlAllocator(aSStack_1c);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string(this,"{}",(StlAllocator *)aSStack_1c);
      StlAllocator<char>::~StlAllocator(aSStack_1c);
    }
  }
  else {
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(abStack_38);
    uVar1 = ApiAllocator();
    aws_byte_buf_init(&local_48,uVar1,0);
    if (in_r3 == '\0') {
      local_14 = aws_byte_buf_append_json_string;
    }
    else {
      local_14 = aws_byte_buf_append_json_string_formatted;
    }
    iVar2 = (*local_14)(*(int *)(uint)param_2,&local_48);
    if (iVar2 == 0) {
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::assign
                (abStack_38,local_44,local_48);
    }
    aws_byte_buf_clean_up(&local_48);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(this,(basic_string *)abStack_38);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    ~basic_string(abStack_38);
  }
  return this;
}
