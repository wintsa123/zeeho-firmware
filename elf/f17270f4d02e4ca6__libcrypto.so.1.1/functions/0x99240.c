// 功能：实现 CAST_ofb64_encrypt：转换、编码或序列化数据；调用 CAST_encrypt，操作全局量 LAB_000992d6，根据条件分支处理，包含循环遍历。
// 名称：CAST_ofb64_encrypt
// 地址：0x99240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CAST_ofb64_encrypt(uchar *in,uchar *out,long length,CAST_KEY *schedule,uchar *ivec,int *num)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar1 = *(uint *)(ivec + 4);
  uVar2 = *(uint *)ivec;
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = uVar1 >> 0x10 & 0xff;
  local_2c = uVar1 << 0x18 | uVar3 << 0x10 | uVar4 << 8 | uVar1 >> 0x18;
  local_34 = (uVar1 >> 0x18) << 0x18 | uVar4 << 0x10 | uVar3 << 8 | uVar1 & 0xff;
  uVar3 = uVar2 >> 8 & 0xff;
  uVar4 = uVar2 >> 0x10 & 0xff;
  local_30 = uVar2 << 0x18 | uVar3 << 0x10 | uVar4 << 8 | uVar2 >> 0x18;
  local_38 = (uVar2 >> 0x18) << 0x18 | uVar4 << 0x10 | uVar3 << 8 | uVar2 & 0xff;
  uVar3 = *num;
  if (length != 0) {
    pbVar7 = in + length;
    iVar8 = 0;
    do {
      uVar4 = uVar3;
      pbVar5 = in;
      pbVar6 = out;
      if (uVar3 == 0) {
        CAST_encrypt(&local_30,schedule);
        pbVar5 = in + 1;
        iVar8 = iVar8 + 1;
        local_38 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                   (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
        uVar4 = 1;
        pbVar6 = out + 1;
        *out = *in ^ (byte)(local_30 >> 0x18);
        local_34 = local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 |
                   (local_2c >> 0x10 & 0xff) << 8 | local_2c >> 0x18;
        if (pbVar5 == pbVar7) {
          uVar3 = 1;
          goto LAB_000992d6;
        }
      }
      in = pbVar5 + 1;
      uVar3 = uVar4 + 1 & 7;
      out = pbVar6 + 1;
      *pbVar6 = *pbVar5 ^ *(byte *)((int)&local_38 + uVar4);
    } while (in != pbVar7);
    if (iVar8 != 0) {
LAB_000992d6:
      *ivec = (uchar)(local_30 >> 0x18);
      ivec[3] = (uchar)local_30;
      ivec[7] = (uchar)local_2c;
      ivec[2] = (uchar)(local_30 >> 8);
      ivec[4] = (uchar)(local_2c >> 0x18);
      ivec[6] = (uchar)(local_2c >> 8);
      ivec[1] = (uchar)(local_30 >> 0x10);
      ivec[5] = (uchar)(local_2c >> 0x10);
      *num = uVar3;
      return;
    }
  }
  *num = uVar3;
  return;
}
