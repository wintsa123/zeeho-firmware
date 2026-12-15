// 功能：实现 EVP_DecodeUpdate：设置、写入或发送数据；调用 FUN_0010aa90，操作全局量 DAT_00198080、DAT_00198000，根据条件分支处理，包含循环遍历。
// 名称：EVP_DecodeUpdate
// 地址：0x10ad98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uchar *puVar12;
  uchar *puVar13;
  byte bVar14;
  uint uVar15;
  undefined *local_44;
  byte *local_38;

  puVar13 = ctx->enc_data;
  uVar2 = ctx->num;
  if (((int)uVar2 < 1) || (puVar13[uVar2 - 1] != '=')) {
    iVar11 = 0;
  }
  else if (uVar2 == 1) {
    iVar11 = 1;
  }
  else if (puVar13[uVar2 - 2] == '=') {
    iVar11 = 2;
  }
  else {
    iVar11 = 1;
  }
  uVar3 = 0;
  if (inl != 0) {
    if (ctx->expect_nl << 0x1e < 0) {
      local_44 = &DAT_00198080;
    }
    else {
      local_44 = &DAT_00198000;
    }
    local_38 = out;
    if (inl < 1) {
      inl = 0;
    }
    else {
      pbVar6 = in + inl;
      inl = 0;
LAB_0010ae22:
      do {
        pbVar7 = in + 1;
        uVar3 = (uint)*in;
        if (((int)(uVar3 << 0x18) < 0) || (bVar5 = local_44[uVar3], bVar5 == 0xff))
        goto LAB_0010af6a;
        if (uVar3 != 0x3d) {
          if (iVar11 == 0) goto LAB_0010ae46;
          if ((bVar5 | 0x13) != 0xf3) goto LAB_0010af6a;
          if (bVar5 != 0xf2) goto LAB_0010ae16;
LAB_0010afe4:
          if ((int)uVar2 < 1) {
            uVar3 = 0;
            goto LAB_0010af6e;
          }
          if ((uVar2 & 3) != 0) goto LAB_0010af6a;
          iVar10 = FUN_0010aa90(ctx,local_38,puVar13,uVar2);
          if (iVar10 < iVar11) goto LAB_0010af68;
          inl = inl + (iVar10 - iVar11);
          uVar2 = 0;
          uVar3 = 0;
          goto LAB_0010af6e;
        }
        iVar11 = iVar11 + 1;
        if (iVar11 == 3) goto LAB_0010af6a;
LAB_0010ae46:
        if (bVar5 == 0xf2) goto LAB_0010afe4;
        if ((bVar5 | 0x13) == 0xf3) {
LAB_0010ae16:
          if (uVar2 != 0x40) goto LAB_0010ae1a;
LAB_0010ae64:
          if (ctx->expect_nl << 0x1e < 0) {
            puVar8 = &DAT_00198080;
          }
          else {
            puVar8 = &DAT_00198000;
          }
          uVar3 = (uint)ctx->enc_data[0];
          puVar12 = puVar13;
          if ((int)(uVar3 << 0x18) < 0) {
LAB_0010ae96:
            puVar4 = puVar12 + uVar2;
            while( true ) {
              puVar4 = puVar4 + -1;
              uVar3 = uVar2 - 1;
              if (((int)((uint)*puVar4 << 0x18) < 0) || ((puVar8[*puVar4] | 0x13) != 0xf3)) break;
              uVar2 = uVar3;
              if (uVar3 == 3) goto LAB_0010af68;
            }
          }
          else {
            do {
              if (puVar8[uVar3] != -0x20) break;
              if (uVar2 == 0) goto LAB_0010afaa;
              puVar12 = puVar12 + 1;
              uVar3 = (uint)*puVar12;
              uVar2 = uVar2 - 1;
            } while (-1 < (int)(uVar3 << 0x18));
            if (3 < (int)uVar2) goto LAB_0010ae96;
          }
          if ((uVar2 & 3) != 0) goto LAB_0010af68;
          if ((int)uVar2 < 1) {
LAB_0010afaa:
            if (iVar11 != 0) goto LAB_0010af68;
            iVar10 = 0;
          }
          else {
            puVar4 = puVar12 + 4;
            iVar10 = 0;
            pbVar1 = local_38;
            do {
              if ((int)((uint)puVar4[-4] << 0x18) < 0) {
                bVar5 = 0xff;
                uVar3 = 0xff;
              }
              else {
                bVar5 = puVar8[puVar4[-4]];
                uVar3 = (uint)bVar5;
              }
              if ((puVar4[-3] & 0x80) == 0) {
                uVar9 = (uint)(byte)puVar8[puVar4[-3]];
              }
              else {
                uVar9 = 0xff;
              }
              if ((puVar4[-2] & 0x80) == 0) {
                uVar15 = (uint)(byte)puVar8[puVar4[-2]];
              }
              else {
                uVar15 = 0xff;
              }
              if ((puVar4[-1] & 0x80) == 0) {
                bVar14 = puVar8[puVar4[-1]];
              }
              else {
                bVar14 = 0xff;
              }
              if (((((char)bVar5 < '\0') || ((int)(uVar9 << 0x18) < 0)) || ((uVar15 & 0x80) != 0))
                 || ((bVar14 & 0x80) != 0)) goto LAB_0010af68;
              puVar4 = puVar4 + 4;
              iVar10 = iVar10 + 3;
              pbVar1[2] = (byte)(uVar15 << 6) | bVar14;
              *pbVar1 = (byte)((uVar9 << 0xc) >> 0x10) | (byte)((uVar3 << 0x12) >> 0x10);
              pbVar1[1] = (byte)((uVar9 << 0xc) >> 8) | (byte)((uVar15 << 6) >> 8);
              pbVar1 = pbVar1 + 3;
            } while ((int)(puVar4 + (-4 - (int)puVar12)) < (int)uVar2);
          }
          uVar2 = 0;
          inl = inl + (iVar10 - iVar11);
          local_38 = local_38 + (iVar10 - iVar11);
          in = pbVar7;
          if (pbVar7 == pbVar6) break;
          goto LAB_0010ae22;
        }
        if (0x3f < (int)uVar2) goto LAB_0010af6a;
        puVar13[uVar2] = *in;
        uVar2 = uVar2 + 1;
        if (uVar2 == 0x40) goto LAB_0010ae64;
LAB_0010ae1a:
        in = pbVar7;
      } while (pbVar7 != pbVar6);
    }
    if ((0 < (int)uVar2) && ((uVar2 & 3) == 0)) {
      iVar10 = FUN_0010aa90(ctx,local_38,puVar13,uVar2);
      if (iVar10 < iVar11) {
LAB_0010af68:
        uVar2 = 0;
LAB_0010af6a:
        uVar3 = 0xffffffff;
        goto LAB_0010af6e;
      }
      inl = inl + (iVar10 - iVar11);
      uVar2 = 0;
    }
    uVar3 = (uint)(iVar11 == 0);
    if (uVar2 != 0) {
      uVar3 = 1;
    }
  }
LAB_0010af6e:
  *outl = inl;
  ctx->num = uVar2;
  return uVar3;
}
