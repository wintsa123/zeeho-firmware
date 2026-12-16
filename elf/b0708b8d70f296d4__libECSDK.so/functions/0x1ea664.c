// 功能：实现 string_to_hex：处理相关业务逻辑；调用 ERR_put_error、strlen、CRYPTO_malloc、CRYPTO_free、__ctype_b_loc，使用字符串 "v3_utl.c"，并访问全局量 LAB_001ea748，根据条件分支处理。
// 名称：string_to_hex
// 地址：0x1ea664
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * string_to_hex(char *str,long *len)

{
  size_t sVar1;
  byte *ptr;
  ushort **ppuVar2;
  __int32_t **pp_Var3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort *puVar11;

  if (str == (char *)0x0) {
    ERR_put_error(0x22,0x71,0x6b,"v3_utl.c",0x1ba);
    ptr = (byte *)0x0;
  }
  else {
    sVar1 = strlen(str);
    ptr = CRYPTO_malloc((int)sVar1 >> 1,"v3_utl.c",0x1bd);
    if (ptr == (byte *)0x0) {
      ERR_put_error(0x22,0x71,0x41,"v3_utl.c",0x1ed);
    }
    else {
      pbVar10 = ptr;
      while (uVar6 = (uint)(byte)*str, pbVar9 = pbVar10, pbVar7 = (byte *)str, uVar6 != 0) {
        while (str = (char *)(pbVar7 + 1), pbVar10 = pbVar9, uVar6 != 0x3a) {
          uVar8 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 2;
          if (uVar8 == 0) {
            ERR_put_error(0x22,0x71,0x70,"v3_utl.c",0x1cb);
            CRYPTO_free(ptr);
            return (uchar *)0x0;
          }
          ppuVar2 = __ctype_b_loc();
          puVar11 = *ppuVar2;
          if ((int)((uint)puVar11[uVar6] << 0x17) < 0) {
            pp_Var3 = __ctype_tolower_loc();
            uVar6 = (uint)*(byte *)(*pp_Var3 + uVar6);
          }
          if ((int)((uint)puVar11[uVar8] << 0x17) < 0) {
            pp_Var3 = __ctype_tolower_loc();
            uVar8 = (uint)*(byte *)(*pp_Var3 + uVar8);
          }
          uVar4 = uVar6 - 0x30 & 0xff;
          if (9 < uVar4) {
            if (5 < uVar6 - 0x61) goto LAB_001ea748;
            uVar4 = uVar6 - 0x57 & 0xff;
          }
          bVar5 = (byte)(uVar8 - 0x30);
          if (9 < (uVar8 - 0x30 & 0xff)) {
            if (5 < uVar8 - 0x61) {
LAB_001ea748:
              CRYPTO_free(ptr);
              ERR_put_error(0x22,0x71,0x71,"v3_utl.c",0x1f2);
              return (uchar *)0x0;
            }
            bVar5 = (char)uVar8 + 0xa9;
          }
          pbVar10 = pbVar9 + 1;
          *pbVar9 = bVar5 | (byte)(uVar4 << 4);
          uVar6 = (uint)*pbVar7;
          pbVar9 = pbVar10;
          if (uVar6 == 0) goto LAB_001ea70e;
        }
      }
LAB_001ea70e:
      if (len != (long *)0x0) {
        *len = (int)pbVar10 - (int)ptr;
      }
    }
  }
  return ptr;
}
