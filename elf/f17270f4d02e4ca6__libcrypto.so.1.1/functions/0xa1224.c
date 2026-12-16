// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、strlen、BUF_MEM_grow、FUN_000a0ed4、CRYPTO_free，使用字符串 "crypto/conf/conf_def.c"，并访问全局量 LAB_000a12b2，根据条件分支处理。
// 名称：FUN_000a1224
// 地址：0xa1224
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1224(int param_1,undefined4 param_2,undefined4 *param_3,byte *param_4)

{
  char cVar1;
  ushort uVar2;
  BUF_MEM *str;
  size_t sVar3;
  int iVar4;
  char *__s;
  byte *pbVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  bool bVar13;
  byte *local_38;

  str = BUF_MEM_new();
  if (str != (BUF_MEM *)0x0) {
    sVar3 = strlen((char *)param_4);
    iVar4 = BUF_MEM_grow(str,sVar3 + 1);
    if (iVar4 != 0) {
      pcVar11 = (char *)0x0;
      iVar4 = *(int *)(param_1 + 4);
      uVar9 = (uint)*param_4;
joined_r0x000a1258:
      do {
        while (pbVar10 = param_4, (int)(uVar9 << 0x18) < 0) {
LAB_000a12b2:
          str->data[(int)pcVar11] = (char)uVar9;
          pcVar11 = pcVar11 + 1;
          iVar4 = *(int *)(param_1 + 4);
          param_4 = pbVar10 + 1;
          uVar9 = (uint)pbVar10[1];
        }
        uVar2 = *(ushort *)(iVar4 + (short)uVar9 * 2);
        uVar8 = (uint)uVar2;
        if ((int)(uVar8 << 0x19) < 0) {
          do {
            param_4 = pbVar10 + 1;
            bVar7 = *param_4;
            uVar8 = (uint)bVar7;
            if ((bVar7 & 0x80) == 0) {
              uVar2 = *(ushort *)(iVar4 + uVar8 * 2);
              pbVar5 = pbVar10 + 2;
              if (((uint)(uVar8 != uVar9) & (uVar2 ^ 8) >> 3) == 0) goto LAB_000a1354;
              if ((uVar2 & 0x20) != 0) {
                bVar7 = pbVar10[2];
                uVar8 = (uint)bVar7;
                param_4 = pbVar5;
                if (((bVar7 & 0x80) == 0) && ((*(ushort *)(iVar4 + uVar8 * 2) & 8) != 0))
                goto LAB_000a1354;
              }
            }
            str->data[(int)pcVar11] = bVar7;
            pcVar11 = pcVar11 + 1;
            iVar4 = *(int *)(param_1 + 4);
            pbVar10 = param_4;
          } while( true );
        }
        if ((int)(uVar8 << 0x15) < 0) {
          do {
            param_4 = pbVar10 + 1;
            uVar8 = (uint)*param_4;
            if ((*param_4 & 0x80) == 0) {
              if ((*(ushort *)(iVar4 + uVar8 * 2) & 8) != 0) goto LAB_000a145a;
              if (uVar8 == uVar9) {
                uVar8 = (uint)pbVar10[2];
                if (uVar8 != uVar9) goto LAB_000a1462;
                param_4 = pbVar10 + 2;
                uVar8 = uVar9;
              }
            }
            str->data[(int)pcVar11] = (char)uVar8;
            pcVar11 = pcVar11 + 1;
            iVar4 = *(int *)(param_1 + 4);
            pbVar10 = param_4;
          } while( true );
        }
        if (-1 < (int)(uVar8 << 0x1a)) {
          uVar8 = uVar8 & 8;
          if ((uVar2 & 8) == 0) {
            if (uVar9 != 0x24) goto LAB_000a12b2;
            bVar7 = pbVar10[1];
            uVar9 = (uint)bVar7;
            if (uVar9 == 0x7b) {
              uVar9 = (uint)pbVar10[2];
              pbVar5 = pbVar10 + 2;
              if ((pbVar10[2] & 0x80) == 0) {
                uVar8 = 0x7d;
                goto LAB_000a13be;
              }
LAB_000a14ca:
              pbVar10[2] = (byte)uVar8;
              goto LAB_000a12e8;
            }
            if (uVar9 == 0x28) {
              uVar9 = (uint)pbVar10[2];
              pbVar5 = pbVar10 + 2;
              if ((pbVar10[2] & 0x80) != 0) goto LAB_000a14ca;
              uVar8 = 0x29;
LAB_000a13be:
              pbVar12 = pbVar5;
              do {
                uVar2 = *(ushort *)(iVar4 + uVar9 * 2);
                if ((uVar2 & 0x107) == 0) {
                  if ((uVar9 != 0x3a) || (pbVar12[1] != 0x3a)) {
                    bVar7 = *pbVar12;
                    uVar9 = (uint)bVar7;
                    *pbVar12 = 0;
                    local_38 = pbVar12;
                    goto joined_r0x000a12de;
                  }
                  local_38 = pbVar12 + 2;
                  *pbVar12 = (byte)uVar2 & 7;
                  uVar9 = (uint)pbVar12[2];
                  if ((pbVar12[2] & 0x80) != 0) goto LAB_000a1522;
                  goto LAB_000a14e4;
                }
                pbVar12 = pbVar12 + 1;
                bVar7 = *pbVar12;
                uVar9 = (uint)bVar7;
              } while ((bVar7 & 0x80) == 0);
              *pbVar12 = 0;
              local_38 = pbVar12;
joined_r0x000a12de:
              param_4 = local_38;
              if (uVar8 == 0) goto LAB_000a13e8;
              bVar7 = (byte)uVar9;
              if (uVar8 != uVar9) goto LAB_000a12e8;
              param_4 = local_38 + 1;
              __s = (char *)FUN_000a0ed4(param_1,param_2,pbVar5);
            }
            else {
              pbVar5 = pbVar10 + 1;
              if ((bVar7 & 0x80) == 0) goto LAB_000a13be;
              pbVar10[1] = (byte)uVar8;
              param_4 = pbVar5;
LAB_000a13e8:
              __s = (char *)FUN_000a0ed4(param_1,param_2,pbVar5);
              local_38 = param_4;
            }
            goto LAB_000a13fa;
          }
          goto LAB_000a149a;
        }
        bVar7 = pbVar10[1];
        uVar9 = (uint)bVar7;
        if ((int)(uVar9 << 0x18) < 0) {
LAB_000a1468:
          if (uVar9 == 0x62) {
            bVar7 = 8;
          }
          else if (uVar9 == 0x74) {
            bVar7 = 9;
          }
        }
        else {
          if ((int)((uint)*(ushort *)(iVar4 + uVar9 * 2) << 0x1c) < 0) {
LAB_000a149a:
            str->data[(int)pcVar11] = '\0';
            CRYPTO_free((void *)*param_3);
            *param_3 = str->data;
            CRYPTO_free(str);
            return 1;
          }
          if (uVar9 == 0x72) {
            bVar7 = 0xd;
          }
          else {
            if (uVar9 != 0x6e) goto LAB_000a1468;
            bVar7 = 10;
          }
        }
        str->data[(int)pcVar11] = bVar7;
        pcVar11 = pcVar11 + 1;
        iVar4 = *(int *)(param_1 + 4);
        uVar9 = (uint)pbVar10[2];
        param_4 = pbVar10 + 2;
      } while( true );
    }
LAB_000a12fc:
    BUF_MEM_free(str);
  }
  return 0;
LAB_000a1354:
  bVar13 = uVar8 == uVar9;
  uVar9 = uVar8;
  if (bVar13) {
    uVar9 = (uint)param_4[1];
    param_4 = param_4 + 1;
  }
  goto joined_r0x000a1258;
LAB_000a145a:
  bVar13 = uVar8 == uVar9;
  uVar9 = uVar8;
  if (bVar13) {
    uVar8 = (uint)pbVar10[2];
LAB_000a1462:
    uVar9 = uVar8;
    param_4 = pbVar10 + 2;
  }
  goto joined_r0x000a1258;
  while( true ) {
    local_38 = local_38 + 1;
    bVar7 = *local_38;
    uVar9 = (uint)bVar7;
    if ((bVar7 & 0x80) != 0) break;
LAB_000a14e4:
    if ((*(ushort *)(*(int *)(param_1 + 4) + uVar9 * 2) & 0x107) == 0) goto LAB_000a1522;
  }
  *local_38 = 0;
  param_4 = local_38;
  if (uVar8 != 0) {
LAB_000a12e8:
    ERR_put_error(0xe,0x65,0x66,"crypto/conf/conf_def.c",0x255);
    goto LAB_000a12fc;
  }
LAB_000a150a:
  __s = (char *)FUN_000a0ed4(param_1);
  local_38 = param_4;
LAB_000a1516:
  *pbVar12 = 0x3a;
LAB_000a13fa:
  *local_38 = bVar7;
  if (__s == (char *)0x0) {
    ERR_put_error(0xe,0x65,0x68,"crypto/conf/conf_def.c",0x269);
    goto LAB_000a12fc;
  }
  sVar3 = strlen(__s);
  sVar3 = (str->length - ((int)param_4 - (int)pbVar10)) + sVar3;
  if (0x10000 < sVar3) {
    ERR_put_error(0xe,0x65,0x74,"crypto/conf/conf_def.c",0x26e);
    goto LAB_000a12fc;
  }
  iVar4 = BUF_MEM_grow_clean(str,sVar3);
  if (iVar4 == 0) {
    ERR_put_error(0xe,0x65,0x41,"crypto/conf/conf_def.c",0x272);
    goto LAB_000a12fc;
  }
  iVar4 = (int)pcVar11 - (int)__s;
  pcVar6 = pcVar11 + (1 - (int)__s);
  cVar1 = *__s;
  while (cVar1 != '\0') {
    pcVar11 = __s + (int)pcVar6;
    (str->data + (int)__s)[iVar4] = cVar1;
    __s = __s + 1;
    cVar1 = *__s;
  }
  *local_38 = bVar7;
  iVar4 = *(int *)(param_1 + 4);
  uVar9 = (uint)*param_4;
  goto joined_r0x000a1258;
LAB_000a1522:
  bVar7 = (byte)uVar9;
  *local_38 = 0;
  param_4 = local_38;
  if (uVar8 != 0) {
    if (uVar8 != uVar9) goto LAB_000a12e8;
    param_4 = local_38 + 1;
    __s = (char *)FUN_000a0ed4(param_1);
    goto LAB_000a1516;
  }
  goto LAB_000a150a;
}
