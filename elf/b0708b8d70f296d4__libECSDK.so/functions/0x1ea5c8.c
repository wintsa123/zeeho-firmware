// 功能：实现 hex_to_string：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "v3_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：hex_to_string
// 地址：0x1ea5c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * hex_to_string(uchar *buffer,long len)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;

  if (len == 0 || buffer == (uchar *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = CRYPTO_malloc(len * 3 + 1,"v3_utl.c",0x19f);
    if (pcVar4 == (char *)0x0) {
      ERR_put_error(0x22,0x6f,0x41,"v3_utl.c",0x1a0);
    }
    else {
      pcVar3 = pcVar4;
      if (0 < len) {
        pbVar2 = buffer + -1;
        do {
          pbVar2 = pbVar2 + 1;
          *pcVar3 = "0123456789ABCDEF"[*pbVar2 >> 4];
          bVar1 = *pbVar2;
          pcVar3[2] = ':';
          pcVar3[1] = "0123456789ABCDEF"[bVar1 & 0xf];
          pcVar3 = pcVar3 + 3;
        } while (pbVar2 != buffer + len + -1);
        pcVar3 = pcVar4 + len * 3;
      }
      pcVar3[-1] = '\0';
    }
  }
  return pcVar4;
}
