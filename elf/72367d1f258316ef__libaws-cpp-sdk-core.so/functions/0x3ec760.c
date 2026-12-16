// 功能：Base64 编码：用 aws_byte_cursor_from_array 包装字节数组，计算编码长度并分配 string，再调用 aws_base64_encode 输出编码串。
// 名称：Base64Encode[abi:cxx11]
// 地址：0x3ec760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Base64Encode[abi:cxx11](std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned
   char> > const&) */

Crt * __thiscall Aws::Crt::Base64Encode_abi_cxx11_(Crt *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_4c [16];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_3c [28];
  uint local_20;
  undefined4 local_1c [2];
  StlAllocator<char> aSStack_14 [8];

  uVar2 = std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::data
                    ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)param_1);
  uVar3 = std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::size
                    ((vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)param_1);
  aws_byte_cursor_from_array(local_1c,uVar2,uVar3);
  local_20 = 0;
  iVar4 = aws_base64_compute_encoded_len(local_1c[0],&local_20);
  uVar1 = local_20;
  if (iVar4 == 0) {
    StlAllocator<char>::StlAllocator(aSStack_14);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(abStack_3c,uVar1,'\0',(StlAllocator *)aSStack_14);
    StlAllocator<char>::~StlAllocator(aSStack_14);
    uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
            data(abStack_3c);
    uVar3 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
            size(abStack_3c);
    aws_byte_buf_from_empty_array(auStack_4c,uVar2,uVar3);
    iVar4 = aws_base64_encode(local_1c,auStack_4c);
    if (iVar4 == 0) {
      pcVar5 = (char *)std::__cxx11::
                       basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::back
                                 (abStack_3c);
      if (*pcVar5 == '\0') {
        std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
        pop_back(abStack_3c);
      }
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this,
                   (basic_string *)abStack_3c);
    }
    else {
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this);
    }
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    ~basic_string(abStack_3c);
  }
  else {
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this);
  }
  return this;
}
