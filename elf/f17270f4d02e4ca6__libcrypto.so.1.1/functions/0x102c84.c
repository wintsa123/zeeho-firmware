// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、BIO_get_init、BIO_clear_flags、BIO_write，使用字符串 "The quick brown fox jumped over the lazy dog\…"，并访问全局量 LAB_00102cde，根据条件分支处理。
// 名称：FUN_00102c84
// 地址：0x102c84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_00102c84(BIO *param_1,void *param_2,size_t param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  BIO *b;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int *piVar6;
  EVP_MD *md;
  uchar *buf;
  undefined1 uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  size_t sVar11;
  int len;
  EVP_MD_CTX *ctx;
  undefined1 uVar12;

  if (0 < (int)param_3) {
    puVar2 = (uint *)BIO_get_data();
    b = BIO_next(param_1);
    if ((puVar2 != (uint *)0x0 && b != (BIO *)0x0) && (iVar3 = BIO_get_init(param_1), iVar3 != 0)) {
      if (puVar2[8] == 0) {
LAB_00102cde:
        sVar11 = param_3;
        while( true ) {
          BIO_clear_flags(param_1,0xf);
          uVar4 = *puVar2;
          uVar8 = puVar2[1];
          len = uVar4 - uVar8;
          iVar3 = 0;
          if (puVar2[7] != 0) {
            iVar3 = len;
          }
          if ((puVar2[7] != 0 && len != 0) && -1 < iVar3) {
            do {
              sVar5 = BIO_write(b,(void *)(uVar8 + 0x24 + (int)puVar2),len);
              len = len - sVar5;
              if ((int)sVar5 < 1) {
                BIO_copy_next_retry(param_1);
                iVar3 = BIO_test_flags(param_1,8);
                if (iVar3 == 0) {
                  puVar2[4] = 0;
                  return sVar5;
                }
                return sVar5;
              }
              iVar3 = 0;
              if (puVar2[7] != 0) {
                iVar3 = len;
              }
              uVar8 = sVar5 + puVar2[1];
              puVar2[1] = uVar8;
            } while ((puVar2[7] != 0 && len != 0) && -1 < iVar3);
            uVar4 = *puVar2;
          }
          puVar2[7] = 0;
          if (uVar4 == uVar8) {
            uVar4 = 4;
            puVar2[0] = 4;
            puVar2[1] = 0;
          }
          if (param_2 == (void *)0x0) goto LAB_00102cbe;
          if (sVar11 + uVar4 < 0x1005) break;
          sVar5 = 0x1004 - uVar4;
          sVar11 = sVar11 - sVar5;
          memcpy((void *)(uVar4 + 0x24 + (int)puVar2),param_2,sVar5);
          uVar4 = *puVar2;
          param_2 = (void *)((int)param_2 + sVar5);
          *puVar2 = uVar4 + sVar5;
          if ((0x1003 < uVar4 + sVar5) && (iVar3 = FUN_0010276c(param_1), iVar3 == 0))
          goto LAB_00102edc;
          if ((int)sVar11 < 1) {
LAB_00102da0:
            BIO_clear_flags(param_1,0xf);
            BIO_copy_next_retry(param_1);
            return param_3;
          }
        }
        memcpy((void *)(uVar4 + 0x24 + (int)puVar2),param_2,sVar11);
        uVar4 = *puVar2;
        *puVar2 = uVar4 + sVar11;
        if ((0x1003 < uVar4 + sVar11) && (iVar3 = FUN_0010276c(param_1), iVar3 == 0))
        goto LAB_00102edc;
        goto LAB_00102da0;
      }
      piVar6 = (int *)BIO_get_data(param_1);
      ctx = (EVP_MD_CTX *)piVar6[6];
      md = EVP_MD_CTX_md(ctx);
      sVar11 = EVP_MD_size(md);
      buf = (uchar *)EVP_MD_CTX_md_data(ctx);
      if (0x1000 < *piVar6 + sVar11 * 2) goto LAB_00102cde;
      iVar3 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0);
      if ((iVar3 != 0) && (iVar3 = RAND_bytes(buf,sVar11), 0 < iVar3)) {
        memcpy((void *)(*piVar6 + 0x24 + (int)piVar6),buf,sVar11);
        iVar3 = *piVar6;
        if (sVar11 != 0) {
          uVar4 = 0;
          uVar1 = *(undefined1 *)((int)piVar6 + iVar3 + 0x25);
          uVar9 = *(undefined1 *)((int)piVar6 + iVar3 + 0x26);
          uVar12 = *(undefined1 *)((int)piVar6 + iVar3 + 0x27);
          uVar10 = *(undefined1 *)((int)piVar6 + iVar3 + 0x24);
          while( true ) {
            uVar7 = uVar12;
            uVar12 = uVar1;
            uVar4 = uVar4 + 4;
            if (sVar11 <= uVar4) break;
            uVar1 = uVar9;
            uVar9 = uVar12;
            uVar12 = uVar10;
            uVar10 = uVar7;
          }
          *(undefined1 *)((int)piVar6 + iVar3 + 0x24) = uVar7;
          *(undefined1 *)((int)piVar6 + iVar3 + 0x27) = uVar10;
          *(undefined1 *)((int)piVar6 + iVar3 + 0x25) = uVar9;
          *(undefined1 *)((int)piVar6 + iVar3 + 0x26) = uVar12;
          iVar3 = *piVar6;
        }
        *piVar6 = iVar3 + sVar11;
        iVar3 = EVP_DigestUpdate(ctx,"The quick brown fox jumped over the lazy dog\'s back.",0x34);
        if ((iVar3 != 0) &&
           (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)((int)piVar6 + *piVar6 + 0x24),(uint *)0x0),
           iVar3 != 0)) {
          *piVar6 = *piVar6 + sVar11;
          piVar6[7] = 1;
          piVar6[8] = 0;
          goto LAB_00102cde;
        }
      }
LAB_00102edc:
      BIO_clear_flags(param_1,0xf);
    }
LAB_00102cbe:
    param_3 = 0;
  }
  return param_3;
}
