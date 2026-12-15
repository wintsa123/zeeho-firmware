// 功能：实现 DES_ofb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a99b8，根据条件分支处理，包含循环遍历。
// 名称：DES_ofb64_encrypt
// 地址：0xa9900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ofb64_encrypt(uchar *in,uchar *out,long length,DES_key_schedule *schedule,DES_cblock *ivec,
                      int *num)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 local_38;
  uint local_30;
  undefined4 local_2c;

  local_38 = *ivec;
  local_30 = *(uint *)*ivec;
  uVar1 = *num;
  local_2c = *(undefined4 *)(*ivec + 4);
  if (length != 0) {
    pbVar5 = in + length;
    iVar6 = 0;
    do {
      uVar2 = uVar1;
      pbVar3 = in;
      pbVar4 = out;
      if (uVar1 == 0) {
        DES_encrypt1((uint *)&local_38,schedule,1);
        pbVar3 = in + 1;
        iVar6 = iVar6 + 1;
        uVar2 = 1;
        pbVar4 = out + 1;
        *out = *in ^ (byte)local_38;
        local_30 = (uint)local_38;
        local_2c = local_38._4_4_;
        if (pbVar3 == pbVar5) {
          uVar1 = 1;
          goto LAB_000a99b8;
        }
      }
      in = pbVar3 + 1;
      uVar1 = uVar2 + 1 & 7;
      out = pbVar4 + 1;
      *pbVar4 = *pbVar3 ^ *(byte *)((int)&local_30 + uVar2);
    } while (in != pbVar5);
    if (iVar6 != 0) {
LAB_000a99b8:
      (*ivec)[1] = (uchar)((uint)local_38 >> 8);
      (*ivec)[0] = (uchar)(uint)local_38;
      (*ivec)[4] = local_38._4_1_;
      (*ivec)[5] = local_38._5_1_;
      (*ivec)[7] = local_38._7_1_;
      (*ivec)[2] = (uchar)((uint)local_38 >> 0x10);
      (*ivec)[6] = local_38._6_1_;
      (*ivec)[3] = (uchar)((uint)local_38 >> 0x18);
      *num = uVar1;
      return;
    }
  }
  *num = uVar1;
  return;
}
