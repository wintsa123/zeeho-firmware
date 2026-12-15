// 功能：HexHmacSha1：用 OpenSSL EVP_sha1 对输入做 HMAC-SHA1，将摘要字节逐个以 %c 写入临时缓冲后再构造 std::string 返回（未做十六进制字符编码）。
// 名称：HexHmacSha1[abi:cxx11]
// 地址：0x33cf4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* HexHmacSha1[abi:cxx11](char const*, char const*) */

char * HexHmacSha1_abi_cxx11_(char *param_1,char *param_2)

{
  EVP_MD *evp_md;
  size_t key_len;
  size_t n;
  uchar *in_r2;
  uint uVar1;
  uint local_64;
  byte local_60 [20];
  char local_4c [8];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined1 uStack_28;
  uint uStack_27;

  uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_64 = 0;
  uStack_2c = uStack_44 & 0xff;
  uStack_28 = 0;
  local_38 = 0;
  uStack_34 = uStack_44;
  uStack_27 = uStack_44;
  evp_md = EVP_sha1();
  key_len = strlen(param_2);
  n = strlen((char *)in_r2);
  HMAC(evp_md,param_2,key_len,in_r2,n,local_60,&local_64);
  for (uVar1 = 0; uVar1 < local_64; uVar1 = uVar1 + 1) {
    sprintf(local_4c + uVar1,"%c",(uint)local_60[uVar1]);
  }
  FUN_00033cc8(param_1,local_4c);
  return param_1;
}
