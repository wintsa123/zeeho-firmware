// 功能：实现 ECDSA_size：检查条件或比较数据并返回判断结果；调用 EC_KEY_get0_group、EC_GROUP_order_bits、i2d_ASN1_INTEGER、ASN1_object_size，根据条件分支处理，返回处理结果。
// 名称：ECDSA_size
// 地址：0xc7fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDSA_size(EC_KEY *eckey)

{
  EC_GROUP *pEVar1;
  int iVar2;
  uchar local_1c [4];
  ASN1_INTEGER local_18;

  if (eckey == (EC_KEY *)0x0) {
    return 0;
  }
  pEVar1 = EC_KEY_get0_group(eckey);
  if ((pEVar1 == (EC_GROUP *)0x0) || (iVar2 = EC_GROUP_order_bits(), iVar2 == 0)) {
    return 0;
  }
  local_18.data = local_1c;
  local_18.length = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    local_18.length = iVar2 + 7;
  }
  local_18.length = local_18.length >> 3;
  local_18.type = 2;
  local_1c[0] = 0xff;
  iVar2 = i2d_ASN1_INTEGER(&local_18,(uchar **)0x0);
  iVar2 = ASN1_object_size(1,iVar2 << 1,0x10);
  return iVar2;
}
