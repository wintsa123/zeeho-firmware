// 功能：实现 RSA_padding_check_X931：检查条件或比较数据并返回判断结果；调用 ERR_put_error、memcpy，使用字符串 "rsa_x931.c"，并访问全局量 LAB_001cb8fa，根据条件分支处理。
// 名称：RSA_padding_check_X931
// 地址：0x1cb8dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_check_X931(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uchar uVar1;
  uchar *__src;
  uchar *puVar2;
  int iVar3;
  size_t __n;
  int iVar4;

  if ((rsa_len != fl) || (1 < *f - 0x6a)) {
    ERR_put_error(4,0x80,0x89,"rsa_x931.c",0x70);
    return -1;
  }
  if (*f != 0x6b) {
    __src = f + 1;
    __n = rsa_len - 2;
LAB_001cb8fa:
    if (__src[__n] == 0xcc) {
      memcpy(to,__src,__n);
      return __n;
    }
    ERR_put_error(4,0x80,0x8b,"rsa_x931.c",0x8b);
    return -1;
  }
  iVar4 = rsa_len + -3;
  if (0 < iVar4) {
    if (f[1] != 0xba) {
      if (f[1] == 0xbb) {
        iVar3 = 0;
        puVar2 = f + 2;
        do {
          iVar3 = iVar3 + 1;
          __src = puVar2;
          if (iVar3 == iVar4) {
LAB_001cb936:
            __n = iVar4 - iVar3;
            goto LAB_001cb8fa;
          }
          __src = puVar2 + 1;
          uVar1 = *puVar2;
          if (uVar1 == 0xba) goto LAB_001cb936;
          puVar2 = __src;
        } while (uVar1 == 0xbb);
      }
      iVar4 = 0x7b;
      goto LAB_001cb940;
    }
  }
  iVar4 = 0x83;
LAB_001cb940:
  ERR_put_error(4,0x80,0x8a,"rsa_x931.c",iVar4);
  return -1;
}
