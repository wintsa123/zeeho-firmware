// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 allocator、vector、data、EVP_DecryptFinal_ex、resize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a4944
// 地址：0x1a4944
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<unsigned_char,std::allocator<unsigned_char>> *
FUN_001a4944(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,int param_2)

{
  uchar *outm;
  int iVar1;
  EVP_CIPHER_CTX *ctx;
  uint local_24;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [12];
  allocator<unsigned_char> aaStack_14 [8];

  std::allocator<unsigned_char>::allocator(aaStack_14);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (avStack_20,0x20,(allocator *)aaStack_14);
  std::allocator<unsigned_char>::~allocator(aaStack_14);
  local_24 = 0;
  ctx = *(EVP_CIPHER_CTX **)(param_2 + 0x48);
  outm = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_20);
  iVar1 = EVP_DecryptFinal_ex(ctx,outm,(int *)&local_24);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1);
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(avStack_20,local_24);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1,(vector *)avStack_20);
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_20);
  return param_1;
}
