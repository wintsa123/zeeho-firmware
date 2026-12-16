// 功能：实现 DES_ede3_ofb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt3，操作全局量 LAB_000a98c8，根据条件分支处理，包含循环遍历。
// 名称：DES_ede3_ofb64_encrypt
// 地址：0xa9800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ede3_ofb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined8 local_38;
  uint local_30;
  undefined1 local_2c [3];
  undefined1 uStack_29;

  uVar3 = *(uint *)*ivec;
  uVar4 = *(undefined4 *)(*ivec + 4);
  local_38 = *ivec;
  local_2c = (undefined1  [3])((uint3)(byte)((uint)uVar4 >> 8) << 8);
  uVar1 = (undefined1)((uint)uVar4 >> 0x18);
  _local_2c = CONCAT13(uVar1,local_2c);
  uVar5 = *num;
  local_30 = uVar3;
  _local_2c = CONCAT31(stack0xffffffd5,(char)uVar4);
  local_2c = (undefined1  [3])CONCAT12((char)((uint)uVar4 >> 0x10),local_2c._0_2_);
  _local_2c = CONCAT13(uVar1,local_2c);
  if (length != 0) {
    pbVar8 = in + length;
    iVar9 = 0;
    do {
      pbVar6 = in;
      pbVar7 = out;
      if (uVar5 == 0) {
        DES_encrypt3((uint *)&local_38,ks1,ks2,ks3);
        pbVar6 = in + 1;
        iVar9 = iVar9 + 1;
        uVar5 = 1;
        pbVar7 = out + 1;
        *out = *in ^ (byte)local_38;
        local_30 = (uint)local_38;
        _local_2c = local_38._4_4_;
        uVar3 = (uint)local_38;
        uVar4 = local_38._4_4_;
        if (pbVar6 == pbVar8) goto LAB_000a98c8;
      }
      in = pbVar6 + 1;
      iVar2 = uVar5 - 4;
      uVar5 = uVar5 + 1 & 7;
      out = pbVar7 + 1;
      *pbVar7 = *pbVar6 ^ local_2c[iVar2];
    } while (in != pbVar8);
    local_38._0_4_ = uVar3;
    local_38._4_4_ = uVar4;
    if (iVar9 != 0) {
LAB_000a98c8:
      (*ivec)[2] = (uchar)((uint)local_38 >> 0x10);
      (*ivec)[6] = (uchar)((uint)local_38._4_4_ >> 0x10);
      (*ivec)[0] = (uchar)(uint)local_38;
      (*ivec)[4] = (uchar)local_38._4_4_;
      (*ivec)[1] = (uchar)((uint)local_38 >> 8);
      (*ivec)[3] = (uchar)((uint)local_38 >> 0x18);
      (*ivec)[5] = (uchar)((uint)local_38._4_4_ >> 8);
      (*ivec)[7] = (uchar)((uint)local_38._4_4_ >> 0x18);
      *num = uVar5;
      return;
    }
  }
  *num = uVar5;
  return;
}
