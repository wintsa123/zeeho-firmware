// 功能：实现 GenerateIV：处理相关业务逻辑；调用 AlibabaCloud::OSS::SymmetricCipher::GenerateIV、allocator、vector、data、RAND_bytes，返回处理结果。
// 名称：GenerateIV
// 地址：0x1a2744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::GenerateIV(unsigned int) */

SymmetricCipher * __thiscall
AlibabaCloud::OSS::SymmetricCipher::GenerateIV(SymmetricCipher *this,uint param_1)

{
  uchar *buf;
  allocator<unsigned_char> aaStack_c [4];

  std::allocator<unsigned_char>::allocator(aaStack_c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,param_1,
             (allocator *)aaStack_c);
  std::allocator<unsigned_char>::~allocator(aaStack_c);
  buf = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  RAND_bytes(buf,param_1);
  return this;
}
