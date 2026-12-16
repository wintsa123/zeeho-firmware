// 功能：实现 mbedtls_ssl_derive_keys：处理相关业务逻辑；调用 mbedtls_debug_print_msg、mbedtls_cipher_info_from_type、mbedtls_md_info_from_type、mbedtls_debug_print_buf、mbedtls_platform_zeroize，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_000267b2，根据条件分支处理。
// 名称：mbedtls_ssl_derive_keys
// 地址：0x26770
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_derive_keys(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  size_t __n;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  char *pcVar18;
  undefined4 local_168 [16];
  undefined4 auStack_128 [65];

  puVar5 = (undefined4 *)param_1[0xb];
  piVar11 = (int *)param_1[0x10];
  iVar12 = param_1[0xc];
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x271,"=> derive keys");
  iVar1 = mbedtls_cipher_info_from_type(*(undefined4 *)(*piVar11 + 8));
  if (iVar1 == 0) {
    uVar6 = *(undefined4 *)(*piVar11 + 8);
    pcVar18 = "cipher info for %d not found";
    uVar7 = 0x276;
LAB_000267b2:
    mbedtls_debug_print_msg(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar7,pcVar18,uVar6);
    return -0x7100;
  }
  iVar2 = mbedtls_md_info_from_type(*(undefined4 *)(*piVar11 + 0xc));
  if (iVar2 == 0) {
    uVar6 = *(undefined4 *)(*piVar11 + 0xc);
    pcVar18 = "mbedtls_md info for %d not found";
    uVar7 = 0x27e;
    goto LAB_000267b2;
  }
  if (param_1[3] == 3) {
    if (*(int *)(*piVar11 + 0xc) == 7) {
      *(undefined4 *)(iVar12 + 500) = 0x26281;
      *(undefined4 *)(iVar12 + 0x1ec) = 0x263a9;
      uVar6 = 0x262a1;
    }
    else {
      *(undefined1 **)(iVar12 + 500) = &LAB_00026260_1;
      *(undefined4 *)(iVar12 + 0x1ec) = 0x260b9;
      uVar6 = 0x25fb5;
    }
    *(undefined4 *)(iVar12 + 0x1f0) = uVar6;
    puVar14 = (undefined4 *)(iVar12 + 0x1fc);
    puVar8 = puVar5 + 0xb;
    if (*(int *)(iVar12 + 0x2c0) == 0) {
      iVar15 = iVar12 + 0x23c;
      mbedtls_debug_print_buf
                (param_1,3,"external/mbedtls/library/ssl_tls.c",0x2be,"premaster secret",iVar15,
                 *(undefined4 *)(iVar12 + 0x1f8));
      iVar3 = (**(code **)(iVar12 + 500))
                        (iVar15,*(undefined4 *)(iVar12 + 0x1f8),"master secret",puVar14,0x40,puVar8,
                         0x30);
      if (iVar3 != 0) {
        pcVar18 = "prf";
        uVar6 = 0x2f1;
        goto LAB_00026872;
      }
      mbedtls_platform_zeroize(iVar15,0x84);
    }
    else {
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_tls.c",0x2f9,
                 "no premaster (session resumed)");
    }
    puVar13 = local_168;
    puVar4 = (undefined4 *)(iVar12 + 0x1fc);
    do {
      puVar9 = puVar4 + 2;
      uVar6 = puVar4[1];
      *puVar13 = *puVar4;
      puVar13[1] = uVar6;
      puVar13 = puVar13 + 2;
      puVar4 = puVar9;
    } while (puVar9 != (undefined4 *)(iVar12 + 0x23c));
    puVar13 = local_168 + 8;
    puVar4 = puVar14;
    do {
      uVar6 = *puVar13;
      uVar7 = puVar13[1];
      puVar13 = puVar13 + 2;
      *puVar4 = uVar6;
      puVar4[1] = uVar7;
      puVar4 = puVar4 + 2;
    } while (puVar13 != auStack_128);
    puVar13 = local_168;
    puVar4 = (undefined4 *)(iVar12 + 0x21c);
    do {
      uVar6 = *puVar13;
      uVar7 = puVar13[1];
      puVar13 = puVar13 + 2;
      *puVar4 = uVar6;
      puVar4[1] = uVar7;
      puVar4 = puVar4 + 2;
    } while (puVar13 != local_168 + 8);
    mbedtls_platform_zeroize(local_168,0x40);
    iVar3 = (**(code **)(iVar12 + 500))(puVar8,0x30,"key expansion",puVar14,0x40,auStack_128,0x100);
    if (iVar3 != 0) {
      pcVar18 = "prf";
      uVar6 = 0x313;
LAB_00026872:
      mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar6,pcVar18,iVar3);
      return iVar3;
    }
    uVar6 = mbedtls_ssl_get_ciphersuite_name(*puVar5);
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x317,"ciphersuite = %s",uVar6);
    mbedtls_debug_print_buf
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x319,"master secret",puVar8,0x30);
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0x31a,"random bytes",puVar14,0x40);
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0x31b,"key block",auStack_128,0x100);
    mbedtls_platform_zeroize(puVar14,0x40);
    piVar11[1] = *(uint *)(iVar1 + 8) >> 3;
    uVar10 = *(uint *)(iVar1 + 4);
    if ((uVar10 == 6) || ((uVar10 & 0xfffffffd) == 8)) {
      bVar17 = uVar10 == 10;
      piVar11[3] = 0xc;
      iVar12 = 0;
      if (bVar17) {
        uVar10 = 0xc;
      }
      if (!bVar17) {
        uVar10 = 4;
      }
      piVar11[5] = 0;
      piVar11[4] = uVar10;
      if ((*(byte *)(*piVar11 + 0x24) & 2) == 0) {
        iVar2 = 0x10;
      }
      else {
        iVar2 = 8;
      }
      piVar11[2] = (0xc - uVar10) + iVar2;
    }
    else {
      iVar3 = mbedtls_md_setup(piVar11 + 0xe,iVar2,1);
      if ((iVar3 != 0) || (iVar3 = mbedtls_md_setup(piVar11 + 0x11,iVar2,1), iVar3 != 0)) {
        pcVar18 = "mbedtls_md_setup";
        uVar6 = 0x348;
        goto LAB_00026872;
      }
      iVar12 = mbedtls_md_get_size(iVar2);
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = *(int *)(iVar1 + 0x10);
      piVar11[3] = iVar3;
      piVar11[5] = iVar12;
      if (iVar2 == 7) {
        piVar11[2] = iVar12;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x18);
        FUN_00038594();
        iVar15 = param_1[3];
        iVar2 = (iVar2 + iVar12) - extraout_r1;
        piVar11[2] = iVar2;
        if (1 < iVar15 - 2U) {
          uVar6 = 0x38e;
          goto LAB_0002689e;
        }
        piVar11[2] = iVar2 + iVar3;
      }
    }
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x394,
               "keylen: %d, minlen: %d, ivlen: %d, maclen: %d",piVar11[1],piVar11[2],piVar11[3],
               piVar11[5]);
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0) {
      uVar6 = 0x3c4;
    }
    else {
      iVar3 = piVar11[1];
      __n = piVar11[4];
      iVar2 = (int)auStack_128 + iVar3 + iVar12 * 2;
      if (__n == 0) {
        __n = piVar11[3];
      }
      memcpy(piVar11 + 6,(void *)(iVar2 + iVar3),__n);
      memcpy(piVar11 + 10,(void *)(iVar2 + iVar3 + __n),__n);
      if (0 < param_1[3]) {
        if (iVar12 != 0) {
          mbedtls_md_hmac_starts(piVar11 + 0xe,auStack_128,iVar12);
          mbedtls_md_hmac_starts(piVar11 + 0x11,(int)auStack_128 + iVar12,iVar12);
        }
        piVar16 = piVar11 + 0x14;
        iVar3 = mbedtls_cipher_setup(piVar16,iVar1);
        if (iVar3 == 0) {
          piVar11 = piVar11 + 0x24;
          iVar3 = mbedtls_cipher_setup(piVar11,iVar1);
          if (iVar3 == 0) {
            iVar3 = mbedtls_cipher_setkey
                              (piVar16,(int)auStack_128 + iVar12 * 2,*(undefined4 *)(iVar1 + 8),1);
            if (iVar3 == 0) {
              iVar3 = mbedtls_cipher_setkey(piVar11,iVar2,*(undefined4 *)(iVar1 + 8),0);
              if (iVar3 == 0) {
                if (*(int *)(iVar1 + 4) == 2) {
                  iVar1 = mbedtls_cipher_set_padding_mode(piVar16,4);
                  if (iVar1 != 0) {
                    mbedtls_debug_print_ret
                              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x42a,
                               "mbedtls_cipher_set_padding_mode",iVar1);
                    return iVar1;
                  }
                  iVar1 = mbedtls_cipher_set_padding_mode(piVar11,4);
                  if (iVar1 != 0) {
                    mbedtls_debug_print_ret
                              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x431,
                               "mbedtls_cipher_set_padding_mode",iVar1);
                    return iVar1;
                  }
                }
                mbedtls_platform_zeroize(auStack_128,0x100);
                mbedtls_debug_print_msg
                          (param_1,2,"external/mbedtls/library/ssl_tls.c",0x459,"<= derive keys");
                return 0;
              }
              pcVar18 = "mbedtls_cipher_setkey";
              uVar6 = 0x420;
            }
            else {
              pcVar18 = "mbedtls_cipher_setkey";
              uVar6 = 0x418;
            }
          }
          else {
            pcVar18 = "mbedtls_cipher_setup";
            uVar6 = 0x410;
          }
        }
        else {
          pcVar18 = "mbedtls_cipher_setup";
          uVar6 = 0x409;
        }
        goto LAB_00026872;
      }
      uVar6 = 0x3e5;
    }
  }
  else {
    uVar6 = 0x2ae;
  }
LAB_0002689e:
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar6,"should never happen");
  return -0x6c00;
}
