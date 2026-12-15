// 功能：实现 DES_ede3_cfb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt3，操作全局量 LAB_000a567c，根据条件分支处理，包含循环遍历。
// 名称：DES_ede3_cfb64_encrypt
// 地址：0xa5554
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ede3_cfb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num,int enc)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  DES_cblock local_30;

  uVar6 = *num;
  if (enc == 0) {
    pbVar5 = in + length;
    if (length != 0) {
      do {
        pbVar3 = in;
        pbVar4 = out;
        if (uVar6 == 0) {
          local_30 = *ivec;
          DES_encrypt3((uint *)local_30,ks1,ks2,ks3);
          uVar6 = 1;
          (*ivec)[0] = local_30[0];
          (*ivec)[4] = local_30[4];
          (*ivec)[2] = local_30[2];
          (*ivec)[3] = local_30[3];
          (*ivec)[1] = local_30[1];
          (*ivec)[5] = local_30[5];
          (*ivec)[6] = local_30[6];
          (*ivec)[7] = local_30[7];
          pbVar3 = in + 1;
          bVar1 = *in;
          bVar2 = (*ivec)[0];
          (*ivec)[0] = bVar1;
          pbVar4 = out + 1;
          *out = bVar2 ^ bVar1;
          if (pbVar3 == pbVar5) {
LAB_000a567c:
            *num = 1;
            return;
          }
        }
        in = pbVar3 + 1;
        bVar2 = *pbVar3;
        bVar1 = (*ivec)[uVar6];
        (*ivec)[uVar6] = bVar2;
        uVar6 = uVar6 + 1 & 7;
        out = pbVar4 + 1;
        *pbVar4 = bVar2 ^ bVar1;
      } while (pbVar5 != in);
    }
  }
  else if (length != 0) {
    pbVar5 = in + length;
    do {
      pbVar3 = in;
      pbVar4 = out;
      if (uVar6 == 0) {
        local_30 = *ivec;
        DES_encrypt3((uint *)local_30,ks1,ks2,ks3);
        uVar6 = 1;
        (*ivec)[0] = local_30[0];
        (*ivec)[4] = local_30[4];
        (*ivec)[2] = local_30[2];
        (*ivec)[3] = local_30[3];
        (*ivec)[1] = local_30[1];
        (*ivec)[5] = local_30[5];
        (*ivec)[6] = local_30[6];
        (*ivec)[7] = local_30[7];
        pbVar3 = in + 1;
        bVar2 = *in ^ (*ivec)[0];
        pbVar4 = out + 1;
        *out = bVar2;
        (*ivec)[0] = bVar2;
        if (pbVar5 == pbVar3) goto LAB_000a567c;
      }
      in = pbVar3 + 1;
      bVar2 = *pbVar3 ^ (*ivec)[uVar6];
      out = pbVar4 + 1;
      *pbVar4 = bVar2;
      (*ivec)[uVar6] = bVar2;
      uVar6 = uVar6 + 1 & 7;
      if (pbVar5 == in) {
        *num = uVar6;
        return;
      }
    } while( true );
  }
  *num = uVar6;
  return;
}
