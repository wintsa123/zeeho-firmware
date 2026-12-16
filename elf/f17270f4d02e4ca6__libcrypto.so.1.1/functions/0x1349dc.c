// 功能：实现 RC2_cfb64_encrypt：转换、编码或序列化数据；调用 RC2_encrypt，操作全局量 LAB_00134ae0，根据条件分支处理，包含循环遍历。
// 名称：RC2_cfb64_encrypt
// 地址：0x1349dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_cfb64_encrypt(uchar *in,uchar *out,long length,RC2_KEY *schedule,uchar *ivec,int *num,
                      int enc)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 local_30;

  uVar3 = *num;
  if (enc == 0) {
    pbVar6 = in + length;
    if (length != 0) {
      do {
        pbVar4 = in;
        pbVar5 = out;
        if (uVar3 == 0) {
          local_30 = *(undefined8 *)ivec;
          uVar3 = 1;
          RC2_encrypt((ulong *)&local_30,schedule);
          *ivec = (byte)local_30;
          ivec[1] = (uchar)((ulonglong)local_30 >> 8);
          ivec[4] = (uchar)((ulonglong)local_30 >> 0x20);
          ivec[2] = (uchar)((ulonglong)local_30 >> 0x10);
          ivec[3] = (uchar)((ulonglong)local_30 >> 0x18);
          ivec[5] = (uchar)((ulonglong)local_30 >> 0x28);
          ivec[6] = (uchar)((ulonglong)local_30 >> 0x30);
          ivec[7] = (uchar)((ulonglong)local_30 >> 0x38);
          pbVar4 = in + 1;
          bVar1 = *in;
          *ivec = bVar1;
          pbVar5 = out + 1;
          *out = (byte)local_30 ^ bVar1;
          if (pbVar4 == pbVar6) {
LAB_00134ae0:
            *num = 1;
            return;
          }
        }
        in = pbVar4 + 1;
        bVar2 = *pbVar4;
        bVar1 = ivec[uVar3];
        ivec[uVar3] = bVar2;
        uVar3 = uVar3 + 1 & 7;
        out = pbVar5 + 1;
        *pbVar5 = bVar2 ^ bVar1;
      } while (pbVar6 != in);
    }
  }
  else if (length != 0) {
    pbVar6 = in + length;
    do {
      pbVar4 = in;
      pbVar5 = out;
      if (uVar3 == 0) {
        local_30 = *(undefined8 *)ivec;
        uVar3 = 1;
        RC2_encrypt((ulong *)&local_30,schedule);
        *ivec = (byte)local_30;
        ivec[1] = (uchar)((ulonglong)local_30 >> 8);
        ivec[4] = (uchar)((ulonglong)local_30 >> 0x20);
        ivec[2] = (uchar)((ulonglong)local_30 >> 0x10);
        ivec[3] = (uchar)((ulonglong)local_30 >> 0x18);
        ivec[5] = (uchar)((ulonglong)local_30 >> 0x28);
        ivec[6] = (uchar)((ulonglong)local_30 >> 0x30);
        ivec[7] = (uchar)((ulonglong)local_30 >> 0x38);
        pbVar4 = in + 1;
        bVar1 = *in ^ (byte)local_30;
        pbVar5 = out + 1;
        *out = bVar1;
        *ivec = bVar1;
        if (pbVar6 == pbVar4) goto LAB_00134ae0;
      }
      in = pbVar4 + 1;
      bVar2 = *pbVar4;
      bVar1 = ivec[uVar3];
      out = pbVar5 + 1;
      *pbVar5 = bVar2 ^ bVar1;
      ivec[uVar3] = bVar2 ^ bVar1;
      uVar3 = uVar3 + 1 & 7;
      if (pbVar6 == in) {
        *num = uVar3;
        return;
      }
    } while( true );
  }
  *num = uVar3;
  return;
}
