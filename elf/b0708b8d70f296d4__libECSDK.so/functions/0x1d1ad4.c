// 功能：将一块字节数据编码为 Base64 文本。
// 名称：EVP_EncodeBlock
// 地址：0x1d1ad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncodeBlock(uchar *t,uchar *f,int n)

{
  uchar uVar1;
  uchar uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uchar *puVar6;
  uchar *puVar7;
  uchar *puVar8;

  puVar8 = t;
  if (n < 1) {
    puVar6 = (uchar *)0x0;
  }
  else {
    if (n < 3) {
      puVar6 = (uchar *)0x0;
    }
    else {
      puVar7 = t;
      pbVar5 = f;
      do {
        f = pbVar5 + 3;
        n = n + -3;
        puVar8 = puVar7 + 4;
        puVar6 = puVar8 + -(int)t;
        *(uint *)puVar7 =
             CONCAT13("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                      [pbVar5[2] & 0x3f],
                      CONCAT12("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                               [((uint)pbVar5[1] << 8 & 0xfff | (uint)pbVar5[2]) >> 6],
                               CONCAT11("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                                        [((*pbVar5 & 3) << 0x10 | (uint)pbVar5[1] << 8) >> 0xc],
                                        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                                        [*pbVar5 >> 2])));
        puVar7 = puVar8;
        pbVar5 = f;
      } while (2 < n);
      if (n == 0) goto LAB_001d1b1c;
    }
    bVar3 = *f;
    puVar7 = puVar8 + 4;
    if (n == 2) {
      bVar4 = f[1];
      puVar8[3] = '=';
      uVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(bVar4 & 0xf) * 4];
      uVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3 >> 2];
      puVar8[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [((bVar3 & 3) << 0x10 | (uint)bVar4 << 8) >> 0xc];
      puVar8[2] = uVar1;
      *puVar8 = uVar2;
      *puVar7 = '\0';
      return (int)(puVar7 + ((int)puVar6 - (int)puVar8));
    }
    puVar6 = puVar7 + ((int)puVar6 - (int)puVar8);
    uVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(bVar3 & 3) * 0x10];
    uVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3 >> 2];
    puVar8[2] = '=';
    puVar8[1] = uVar1;
    *puVar8 = uVar2;
    puVar8[3] = '=';
    puVar8 = puVar7;
  }
LAB_001d1b1c:
  *puVar8 = '\0';
  return (int)puVar6;
}
