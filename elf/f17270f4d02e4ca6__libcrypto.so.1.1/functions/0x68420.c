// 功能：实现 a2d_ASN1_OBJECT：处理相关业务逻辑；调用 strlen、ERR_put_error、BN_free、FUN_000a5114、BN_new，使用字符串 "crypto/asn1/a_object.c"，并访问全局量 LAB_000688ea，根据条件分支处理。
// 名称：a2d_ASN1_OBJECT
// 地址：0x68420
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int a2d_ASN1_OBJECT(uchar *out,int olen,char *buf,int num)

{
  undefined1 auVar1 [16];
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uchar *ptr;
  ulong uVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  uchar *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  BIGNUM *a;
  uint uVar17;
  byte *pbVar18;
  uint in_d16;
  uint in_register_00000384;
  uint in_d17;
  uint in_register_0000038c;
  int local_74;
  uchar *local_6c;
  int local_64;
  uchar local_50 [28];

  if (num == 0) {
    return 0;
  }
  if (num == -1) {
    num = strlen(buf);
    bVar2 = *buf;
  }
  else {
    bVar2 = *buf;
  }
  uVar5 = bVar2 - 0x30;
  if (uVar5 < 3) {
    if (num < 2) {
      a = (BIGNUM *)0x0;
      ERR_put_error(0xd,100,0x8a,"crypto/asn1/a_object.c",0x4e);
    }
    else {
      iVar16 = num - 2;
      pbVar18 = (byte *)(buf + 2);
      if (iVar16 == 0) {
        local_74 = 0;
        a = (BIGNUM *)0x0;
LAB_000688ea:
        BN_free(a);
        return local_74;
      }
      if (buf[1] == ' ' || buf[1] == '.') {
        a = (BIGNUM *)0x0;
        local_74 = 0;
        local_64 = 0x18;
        ptr = local_50;
        do {
          uVar17 = 0;
          bVar3 = false;
          pbVar8 = pbVar18;
          do {
            while( true ) {
              pbVar18 = pbVar8 + 1;
              uVar15 = (uint)*pbVar8;
              iVar16 = iVar16 + -1;
              if (uVar15 == 0x2e || uVar15 == 0x20) goto LAB_0006850e;
              iVar6 = FUN_000a5114(uVar15,4);
              if (iVar6 == 0) {
                ERR_put_error(0xd,100,0x82,"crypto/asn1/a_object.c",100);
                goto LAB_00068582;
              }
              bVar4 = (bool)(bVar3 ^ 1);
              if (uVar17 < 0x19999991) {
                bVar4 = false;
              }
              pbVar8 = pbVar18;
              if (!bVar4) break;
              if (((a == (BIGNUM *)0x0) && (a = BN_new(), a == (BIGNUM *)0x0)) ||
                 (iVar6 = BN_set_word(a,uVar17), iVar6 == 0)) goto LAB_00068582;
LAB_000684ec:
              iVar6 = BN_mul_word(a,10);
              if ((iVar6 == 0) || (iVar6 = BN_add_word(a,uVar15 - 0x30), iVar6 == 0))
              goto LAB_00068582;
              bVar3 = true;
              if (iVar16 == 0) goto LAB_0006850e;
            }
            if (bVar3) goto LAB_000684ec;
            uVar17 = uVar17 * 10 + (uVar15 - 0x30);
          } while (iVar16 != 0);
LAB_0006850e:
          if (local_74 == 0) {
            if (0x27 < uVar17 && (int)uVar5 < 2) {
              ERR_put_error(0xd,100,0x93,"crypto/asn1/a_object.c",0x77);
              goto LAB_00068582;
            }
            uVar17 = uVar17 + uVar5 * 0x28;
            if (!bVar3) goto LAB_00068538;
            iVar6 = BN_add_word(a,uVar5 * 0x28);
            if (iVar6 == 0) goto LAB_00068582;
LAB_000685fe:
            iVar6 = BN_num_bits(a);
            iVar6 = (iVar6 + 6) / 7;
            if (local_64 < iVar6) {
              if (ptr != local_50) {
                CRYPTO_free(ptr);
              }
              local_64 = iVar6 + 0x20;
              ptr = CRYPTO_malloc(local_64,"crypto/asn1/a_object.c",0x8a);
              if (ptr != (uchar *)0x0) {
LAB_00068646:
                uVar11 = 0;
                do {
                  uVar14 = uVar11;
                  uVar7 = BN_div_word(a,0x80);
                  uVar11 = uVar14 + 1;
                  if (uVar7 == 0xffffffff) goto LAB_00068582;
                  ptr[uVar14] = (uchar)uVar7;
                } while (uVar14 != iVar6 - 1U);
                goto LAB_00068550;
              }
              goto LAB_00068588;
            }
            if (iVar6 != 0) goto LAB_00068646;
            if (out != (uchar *)0x0) {
              if (olen < local_74) goto LAB_000688a2;
              goto LAB_00068878;
            }
          }
          else {
            if (bVar3) goto LAB_000685fe;
LAB_00068538:
            pbVar8 = ptr + -1;
            uVar11 = 0;
            do {
              uVar14 = uVar11;
              bVar2 = (byte)uVar17;
              uVar17 = uVar17 >> 7;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = bVar2 & 0x7f;
              uVar11 = uVar14 + 1;
            } while (uVar17 != 0);
LAB_00068550:
            if (out == (uchar *)0x0) {
              local_74 = uVar11 + local_74;
            }
            else {
              if (olen < (int)(uVar11 + local_74)) {
LAB_000688a2:
                ERR_put_error(0xd,100,0x6b,"crypto/asn1/a_object.c",0xa0);
                goto LAB_00068582;
              }
              if (uVar14 != 0) {
                pbVar8 = ptr + uVar14 + 1;
                uVar17 = uVar14 - 1;
                if (uVar17 < 0xf || out + local_74 < pbVar8 && ptr + 1 < out + uVar14 + local_74) {
                  pbVar10 = out + local_74 + -1;
                  do {
                    pbVar8 = pbVar8 + -1;
                    pbVar10 = pbVar10 + 1;
                    *pbVar10 = *pbVar8 | 0x80;
                  } while (pbVar8 != ptr + 1);
                }
                else {
                  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
                  auVar1._0_8_ = 0x8080808080808080;
                  auVar1 = auVar1 << 0x40 | auVar1;
                  puVar12 = ptr + (uVar14 - 0xf);
                  do {
                    puVar12 = puVar12 + -0x10;
                    uVar17 = VectorTableLookup(pbVar18,puVar12,2);
                    puVar9 = (uint *)VectorTableLookup(0x19999990,puVar12,2);
                    in_d16 = in_d16 | *(uint *)auVar1;
                    in_register_00000384 =
                         in_register_00000384 | *(uint *)(auVar1 + (undefined1  [16])0x4);
                    in_d17 = in_d17 | *(uint *)(auVar1 + (undefined1  [16])0x8);
                    in_register_0000038c =
                         in_register_0000038c | *(uint *)(auVar1 + (undefined1  [16])0xc);
                    *puVar9 = in_d16;
                    puVar9[1] = in_register_00000384;
                    puVar9[2] = in_d17;
                    puVar9[3] = in_register_0000038c;
                  } while (puVar9 + 4 != (uint *)(out + local_74 + (uVar14 & 0xfffffff0)));
                  uVar11 = uVar14 & 0xfffffff0;
                  iVar6 = uVar11 + local_74;
                  iVar13 = uVar14 - uVar11;
                  if (uVar11 != uVar14) {
                    out[iVar6] = ptr[iVar13] | 0x80;
                    if (0 < iVar13 + -1) {
                      out[iVar6 + 1] = ptr[iVar13 + -1] | 0x80;
                      if (iVar13 + -2 != 0) {
                        out[iVar6 + 2] = ptr[iVar13 + -2] | 0x80;
                        if (iVar13 + -3 != 0) {
                          out[iVar6 + 3] = ptr[iVar13 + -3] | 0x80;
                          if (iVar13 + -4 != 0) {
                            out[iVar6 + 4] = ptr[iVar13 + -4] | 0x80;
                            if (iVar13 + -5 != 0) {
                              out[iVar6 + 5] = ptr[iVar13 + -5] | 0x80;
                              if (iVar13 + -6 != 0) {
                                out[iVar6 + 6] = ptr[iVar13 + -6] | 0x80;
                                if (iVar13 + -7 != 0) {
                                  out[iVar6 + 7] = ptr[iVar13 + -7] | 0x80;
                                  if (iVar13 + -8 != 0) {
                                    out[iVar6 + 8] = ptr[iVar13 + -8] | 0x80;
                                    if (iVar13 + -9 != 0) {
                                      out[iVar6 + 9] = ptr[iVar13 + -9] | 0x80;
                                      if (iVar13 + -10 != 0) {
                                        out[iVar6 + 10] = ptr[iVar13 + -10] | 0x80;
                                        if (iVar13 + -0xb != 0) {
                                          out[iVar6 + 0xb] = ptr[iVar13 + -0xb] | 0x80;
                                          if (iVar13 + -0xc != 0) {
                                            out[iVar6 + 0xc] = ptr[iVar13 + -0xc] | 0x80;
                                            if (iVar13 + -0xd != 0) {
                                              out[iVar6 + 0xd] = ptr[iVar13 + -0xd] | 0x80;
                                              if (iVar13 + -0xe != 0) {
                                                out[iVar6 + 0xe] = ptr[iVar13 + -0xe] | 0x80;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                local_74 = uVar17 + local_74 + 1;
              }
LAB_00068878:
              out[local_74] = *ptr;
              local_74 = local_74 + 1;
            }
          }
          if (iVar16 == 0) {
            if (ptr != local_50) {
              CRYPTO_free(ptr);
            }
            goto LAB_000688ea;
          }
        } while (uVar15 == 0x2e || uVar15 == 0x20);
      }
      else {
        ptr = local_50;
        a = (BIGNUM *)0x0;
      }
      ERR_put_error(0xd,100,0x83,"crypto/asn1/a_object.c",0x57);
LAB_00068582:
      local_6c = local_50;
      if (ptr != local_6c) {
LAB_00068588:
        CRYPTO_free(ptr);
      }
    }
  }
  else {
    a = (BIGNUM *)0x0;
    ERR_put_error(0xd,100,0x7a,"crypto/asn1/a_object.c",0x49);
  }
  BN_free(a);
  return 0;
}
