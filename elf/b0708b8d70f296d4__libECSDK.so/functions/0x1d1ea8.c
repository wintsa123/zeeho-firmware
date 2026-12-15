// 功能：实现 EVP_DecodeUpdate：设置、写入或发送数据；调用 EVP_DecodeBlock，操作全局量 LAB_001d1f34、DAT_002df694，根据条件分支处理，包含循环遍历。
// 名称：EVP_DecodeUpdate
// 地址：0x1d1ea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint n;
  int iVar5;
  uchar *f;
  int iVar6;
  byte *pbVar7;

  f = ctx->enc_data;
  n = ctx->num;
  if (((int)n < 1) || (f[n - 1] != '=')) {
    iVar5 = 0;
  }
  else if (n == 1) {
    iVar5 = 1;
  }
  else if (f[n - 2] == '=') {
    iVar5 = 2;
  }
  else {
    iVar5 = 1;
  }
  iVar6 = 0;
  if (inl == 0) {
LAB_001d1f34:
    uVar2 = 0;
  }
  else {
    if (0 < inl) {
      uVar2 = (uint)*in;
      if (((int)(uVar2 << 0x18) < 0) || (bVar4 = (&DAT_002df694)[uVar2], bVar4 == 0xff)) {
        iVar6 = 0;
LAB_001d1f22:
        *outl = iVar6;
        ctx->num = n;
        return -1;
      }
      pbVar7 = in + inl;
      iVar6 = 0;
      do {
        in = in + 1;
        if (uVar2 == 0x3d) {
          iVar5 = iVar5 + 1;
          if (iVar5 == 3) goto LAB_001d1f22;
LAB_001d1f60:
          if (bVar4 == 0xf2) {
LAB_001d1f30:
            if ((int)n < 1) goto LAB_001d1f34;
            if ((n & 3) == 0) {
              bVar1 = true;
              goto LAB_001d1fc2;
            }
            goto LAB_001d1f22;
          }
          if ((bVar4 | 0x13) != 0xf3) {
            if (0x3f < (int)n) goto LAB_001d1f22;
            f[n] = (uchar)uVar2;
            n = n + 1;
          }
        }
        else {
          if (iVar5 == 0) goto LAB_001d1f60;
          if ((bVar4 | 0x13) != 0xf3) goto LAB_001d1f22;
          if (bVar4 == 0xf2) goto LAB_001d1f30;
        }
        if (n == 0x40) {
          iVar3 = EVP_DecodeBlock(out,f,0x40);
          if (iVar3 < iVar5 || iVar3 < 0) goto LAB_001d1fe4;
          iVar6 = iVar6 + (iVar3 - iVar5);
          out = out + (iVar3 - iVar5);
          n = 0;
        }
        if (pbVar7 == in) goto LAB_001d1fa4;
        uVar2 = (uint)*in;
        if (((int)(uVar2 << 0x18) < 0) || (bVar4 = (&DAT_002df694)[uVar2], bVar4 == 0xff))
        goto LAB_001d1f22;
      } while( true );
    }
    iVar6 = 0;
LAB_001d1fa4:
    if ((0 < (int)n) && (bVar1 = false, (n & 3) == 0)) {
LAB_001d1fc2:
      iVar3 = EVP_DecodeBlock(out,f,n);
      if (iVar3 < iVar5 || iVar3 < 0) {
LAB_001d1fe4:
        n = 0;
        uVar2 = 0xffffffff;
        goto LAB_001d1f36;
      }
      iVar6 = iVar6 + (iVar3 - iVar5);
      n = 0;
      if (bVar1) goto LAB_001d1f34;
      n = 0;
    }
    uVar2 = (uint)(iVar5 == 0);
    if (n != 0) {
      uVar2 = 1;
    }
  }
LAB_001d1f36:
  *outl = iVar6;
  ctx->num = n;
  return uVar2;
}
