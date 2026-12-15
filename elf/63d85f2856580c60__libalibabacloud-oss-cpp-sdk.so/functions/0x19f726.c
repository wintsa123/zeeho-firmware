// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 std::__cxx11::string::empty、EVP_sha1、std::__cxx11::string::c_str、std::__cxx11::string::size、HMAC，根据条件分支处理，返回处理结果。
// 名称：FUN_0019f726
// 地址：0x19f726
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0019f726(string *param_1)

{
  int iVar1;
  EVP_MD *evp_md;
  void *key;
  uchar *puVar2;
  size_t n;
  uchar auStack_a4 [100];
  uint local_40;
  uchar auStack_3c [32];
  allocator aaStack_1c [4];

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    local_40 = 0x20;
    evp_md = EVP_sha1();
    key = (void *)std::__cxx11::string::c_str();
    iVar1 = std::__cxx11::string::size();
    puVar2 = (uchar *)std::__cxx11::string::c_str();
    n = std::__cxx11::string::size();
    puVar2 = HMAC(evp_md,key,iVar1,puVar2,n,auStack_3c,&local_40);
    if (puVar2 == (uchar *)0x0) {
      std::__cxx11::string::string(param_1);
    }
    else {
      EVP_EncodeBlock(auStack_a4,auStack_3c,local_40);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,(char *)auStack_a4,aaStack_1c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    }
  }
  else {
    std::__cxx11::string::string(param_1);
  }
  return param_1;
}
