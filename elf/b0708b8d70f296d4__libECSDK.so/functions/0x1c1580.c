// 功能：实现 BN_bn2bin：处理相关业务逻辑；调用 BN_num_bits、OPENSSL_cleanse，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_bn2bin
// 地址：0x1c1580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  size_t len;
  uint uVar7;

  iVar2 = BN_num_bits(a);
  iVar5 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar5 = iVar2 + 0xe;
  }
  len = iVar5 >> 3;
  iVar5 = a->dmax * 4;
  if (iVar5 == 0) {
    OPENSSL_cleanse(to,len);
    return len;
  }
  pbVar3 = to + len;
  if (len != 0) {
    iVar2 = a->top * -4;
    uVar4 = 0;
    do {
      uVar6 = uVar4 & 3;
      uVar7 = uVar4 & 0xfffffffc;
      uVar4 = uVar4 - ((int)(uVar4 - (iVar5 + -1)) >> 0x1f);
      iVar1 = iVar2 >> 0x1f;
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + -1;
      *pbVar3 = (byte)(*(uint *)((int)a->d + uVar7) >> (uVar6 << 3)) & (byte)iVar1;
    } while (to != pbVar3);
  }
  return len;
}
