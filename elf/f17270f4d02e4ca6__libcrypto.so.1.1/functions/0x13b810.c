// 功能：实现 RSA_padding_check_PKCS1_type_1：检查条件或比较数据并返回判断结果；调用 ERR_put_error、memcpy，使用字符串 "crypto/rsa/rsa_pk1.c"，并访问全局量 LAB_0013b8ae，根据条件分支处理。
// 名称：RSA_padding_check_PKCS1_type_1
// 地址：0x13b810
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_check_PKCS1_type_1(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uchar *__src;
  uchar *puVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int iVar4;

  if (rsa_len < 0xb) {
    return -1;
  }
  if (rsa_len == fl) {
    puVar1 = f + 1;
    fl = fl + -1;
    if (*f != '\0') {
      ERR_put_error(4,0x70,0x8a,"crypto/rsa/rsa_pk1.c",0x42);
      return -1;
    }
  }
  else {
    puVar1 = f;
    if (fl + 1 != rsa_len) goto LAB_0013b8ae;
  }
  if (*puVar1 != '\x01') {
LAB_0013b8ae:
    ERR_put_error(4,0x70,0x6a,"crypto/rsa/rsa_pk1.c",0x4a);
    return -1;
  }
  iVar3 = fl + -1;
  if (iVar3 < 1) {
    if (iVar3 == 0) goto LAB_0013b8fa;
  }
  else {
    iVar2 = 0;
    puVar1 = puVar1 + 1;
    do {
      __src = puVar1 + 1;
      if (*puVar1 != 0xff) {
        if (*puVar1 != '\0') {
          ERR_put_error(4,0x70,0x66,"crypto/rsa/rsa_pk1.c",0x57);
          return -1;
        }
        iVar4 = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
      puVar1 = __src;
      iVar4 = iVar3;
    } while (iVar2 != iVar3);
    if (iVar4 == iVar3) {
LAB_0013b8fa:
      ERR_put_error(4,0x70,0x71,"crypto/rsa/rsa_pk1.c",0x60);
      return -1;
    }
    if (7 < iVar4) {
      __n = iVar3 - (iVar4 + 1);
      if (tlen < (int)__n) {
        ERR_put_error(4,0x70,0x6d,"crypto/rsa/rsa_pk1.c",0x6d);
        return -1;
      }
      memcpy(to,__src,__n);
      return __n;
    }
  }
  ERR_put_error(4,0x70,0x67,"crypto/rsa/rsa_pk1.c",0x66);
  return -1;
}
