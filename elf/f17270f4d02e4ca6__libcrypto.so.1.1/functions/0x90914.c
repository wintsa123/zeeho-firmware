// 功能：实现 BN_bn2bin：处理相关业务逻辑；调用 BN_num_bits、OPENSSL_cleanse，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_bn2bin
// 地址：0x90914
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  size_t len;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  iVar2 = BN_num_bits(a);
  iVar4 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar4 = iVar2 + 0xe;
  }
  iVar2 = a->dmax * 4;
  len = iVar4 >> 3;
  if (iVar2 == 0) {
    OPENSSL_cleanse(to,len);
    return len;
  }
  iVar4 = a->top;
  if (len != 0) {
    uVar3 = 0;
    pbVar6 = to + len;
    do {
      uVar5 = uVar3 & 0xfffffffc;
      uVar7 = uVar3 & 3;
      iVar1 = iVar4 * -4 - (int)pbVar6;
      uVar3 = uVar3 - ((int)(uVar3 - (iVar2 + -1)) >> 0x1f);
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)(*(uint *)((int)a->d + uVar5) >> (uVar7 << 3)) &
                (byte)((int)(to + len + iVar1) >> 0x1f);
    } while (to != pbVar6);
  }
  return len;
}
