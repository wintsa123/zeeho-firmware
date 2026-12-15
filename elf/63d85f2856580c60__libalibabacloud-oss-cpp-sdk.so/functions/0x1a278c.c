// 功能：实现 GenerateKey：处理相关业务逻辑；调用 AlibabaCloud::OSS::SymmetricCipher::GenerateKey、allocator、vector、data、RAND_bytes，返回处理结果。
// 名称：GenerateKey
// 地址：0x1a278c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::GenerateKey(unsigned int) */

SymmetricCipher * __thiscall
AlibabaCloud::OSS::SymmetricCipher::GenerateKey(SymmetricCipher *this,uint param_1)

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
