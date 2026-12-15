// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 vector、empty、BIO_s_mem、BIO_new、AlibabaCloud::OSS::AsymmetricCipher::PublicKey_abi_cxx11_，使用字符串 "-----BEGIN RSA"，根据条件分支处理。
// 名称：FUN_001a4aa6
// 地址：0x1a4aa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<unsigned_char,std::allocator<unsigned_char>> *
FUN_001a4aa6(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,AsymmetricCipher *param_2,
            vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  int iVar1;
  BIO_METHOD *type;
  char *pcVar2;
  uchar *from;
  uchar *to;
  EVP_PKEY *local_24;
  RSA *local_20;
  uchar local_19;
  uint local_18;
  BIO *local_14;

  local_20 = (RSA *)0x0;
  local_14 = (BIO *)0x0;
  local_24 = (EVP_PKEY *)0x0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1);
  iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(param_3);
  if (iVar1 == 0) {
    type = BIO_s_mem();
    local_14 = BIO_new(type);
    AlibabaCloud::OSS::AsymmetricCipher::PublicKey_abi_cxx11_(param_2);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    BIO_puts(local_14,pcVar2);
    AlibabaCloud::OSS::AsymmetricCipher::PublicKey_abi_cxx11_(param_2);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    iVar1 = strncmp("-----BEGIN RSA",pcVar2,0xe);
    if (iVar1 == 0) {
      local_20 = PEM_read_bio_RSAPublicKey(local_14,&local_20,(undefined1 *)0x0,(void *)0x0);
    }
    else {
      local_24 = PEM_read_bio_PUBKEY(local_14,&local_24,(undefined1 *)0x0,(void *)0x0);
      if (local_24 == (EVP_PKEY *)0x0) {
        local_20 = (rsa_st *)0x0;
      }
      else {
        local_20 = EVP_PKEY_get1_RSA(local_24);
      }
    }
    if (local_20 != (RSA *)0x0) {
      local_18 = RSA_size(local_20);
      local_19 = '\0';
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(param_1,local_18,&local_19);
      iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
      from = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_3);
      to = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_1);
      iVar1 = RSA_public_encrypt(iVar1,from,to,local_20,1);
      if (iVar1 < 0) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(param_1,0);
      }
    }
  }
  if (local_14 != (BIO *)0x0) {
    BIO_free(local_14);
  }
  if (local_24 != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(local_24);
  }
  if (local_20 != (RSA *)0x0) {
    RSA_free(local_20);
  }
  return param_1;
}
