// 功能：实现 EC_POINT_point2hex：处理相关业务逻辑；调用 EC_POINT_point2oct、CRYPTO_malloc、CRYPTO_free，使用字符串 "ec_print.c"，根据条件分支处理，包含循环遍历。
// 名称：EC_POINT_point2hex
// 地址：0x21f5bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * EC_POINT_point2hex(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                         BN_CTX *param_4)

{
  char cVar1;
  char *pcVar2;
  size_t len;
  byte *buf;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar6;
  byte *pbVar5;

  len = EC_POINT_point2oct(param_1,param_2,form,(uchar *)0x0,0,param_4);
  if ((len == 0) || (buf = CRYPTO_malloc(len,"ec_print.c",0x8a), buf == (byte *)0x0)) {
    return (char *)0x0;
  }
  sVar3 = EC_POINT_point2oct(param_1,param_2,form,buf,len,param_4);
  pcVar4 = (char *)0x0;
  if ((sVar3 == 0) ||
     (pcVar4 = CRYPTO_malloc((len + 1) * 2,"ec_print.c",0x92), pcVar4 == (char *)0x0)) {
    CRYPTO_free(buf);
  }
  else {
    pbVar6 = buf;
    pcVar2 = pcVar4;
    do {
      pbVar5 = pbVar6 + 1;
      cVar1 = "-+xX0123456789abcdef0123456789ABCDEF"[((int)(uint)*pbVar6 >> 4) + 0x14];
      pcVar2[1] = "-+xX0123456789abcdef0123456789ABCDEF"[(*pbVar6 & 0xf) + 0x14];
      *pcVar2 = cVar1;
      pbVar6 = pbVar5;
      pcVar2 = pcVar2 + 2;
    } while (pbVar5 != buf + len);
    pcVar4[(len + 0x7fffffff) * 2 + 2] = '\0';
    CRYPTO_free(buf);
  }
  return pcVar4;
}
