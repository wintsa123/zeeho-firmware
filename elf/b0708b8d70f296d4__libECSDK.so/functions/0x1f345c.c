// 功能：实现 OCSP_REQ_CTX_nbio：处理相关业务逻辑；调用 BIO_ctrl、BIO_write、BIO_test_flags、BIO_read、memchr，使用字符串 "\r "，并访问全局量 LAB_001f34e8，根据条件分支处理。
// 名称：OCSP_REQ_CTX_nbio
// 地址：0x1f345c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_nbio(int *param_1)

{
  byte bVar1;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  ushort **ppuVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *__s;
  byte *local_30;
  byte *local_2c [2];

  iVar10 = *param_1;
joined_r0x001f346a:
  if (-1 < iVar10 << 0x13) goto LAB_001f34e8;
  do {
    if (iVar10 == 0x1005) {
LAB_001f34a6:
      lVar2 = BIO_ctrl((BIO *)param_1[4],3,0,(void *)0x0);
      param_1[5] = lVar2;
      *param_1 = 0x1006;
LAB_001f34ba:
      lVar2 = BIO_ctrl((BIO *)param_1[4],3,0,&local_30);
      iVar10 = BIO_write((BIO *)param_1[3],local_30 + (lVar2 - param_1[5]),param_1[5]);
      if (0 < iVar10) {
        iVar11 = param_1[5];
        param_1[5] = iVar11 - iVar10;
        pbVar13 = local_30;
        if (iVar11 - iVar10 == 0) {
          *param_1 = 0x1007;
          BIO_ctrl((BIO *)param_1[4],1,0,(void *)0x0);
          goto LAB_001f3546;
        }
        goto LAB_001f34e2;
      }
LAB_001f377c:
      iVar10 = BIO_test_flags((BIO *)param_1[3],8);
      if (iVar10 != 0) {
        return -1;
      }
      goto LAB_001f3728;
    }
    if (iVar10 < 0x1006) break;
    if (iVar10 != 0x1007) {
      if (iVar10 < 0x1007) goto LAB_001f34ba;
      if (iVar10 == 0x1008) {
        return 1;
      }
      if (iVar10 != 0x1009) {
        return 0;
      }
      iVar10 = BIO_write((BIO *)param_1[4],"\r\n",2);
      if (iVar10 == 2) {
        *param_1 = 0x1005;
        goto LAB_001f34a6;
      }
      goto LAB_001f3728;
    }
LAB_001f3546:
    lVar2 = BIO_ctrl((BIO *)param_1[3],0xb,0,(void *)0x0);
    if (lVar2 < 1) goto LAB_001f377c;
    *param_1 = 1;
LAB_001f34e8:
    iVar10 = BIO_read((BIO *)param_1[3],(void *)param_1[1],param_1[2]);
    if (iVar10 < 1) {
      iVar10 = BIO_test_flags((BIO *)param_1[3],8);
      return -(uint)(iVar10 != 0);
    }
    iVar11 = BIO_write((BIO *)param_1[4],(void *)param_1[1],iVar10);
    if (iVar11 != iVar10) {
      return 0;
    }
    iVar10 = *param_1;
  } while( true );
  if (iVar10 == 3) {
LAB_001f35cc:
    lVar2 = BIO_ctrl((BIO *)param_1[4],3,0,&local_30);
    pbVar13 = local_30;
    if (lVar2 < 2) goto LAB_001f34e2;
    if (*local_30 != 0x30) goto LAB_001f3728;
    uVar8 = (uint)local_30[1];
    if ((int)(uVar8 << 0x18) < 0) {
      pbVar13 = local_30 + 1;
      if (lVar2 < 6) goto LAB_001f34e2;
      uVar8 = uVar8 & 0x7f;
      if (3 < uVar8 - 1) {
LAB_001f3728:
        *param_1 = 0x1000;
        return 0;
      }
      pbVar12 = local_30 + 2;
      uVar7 = 0;
      pbVar13 = pbVar12;
      do {
        local_30 = pbVar13 + 1;
        param_1[5] = uVar7 << 8;
        uVar7 = uVar7 << 8 | (uint)*pbVar13;
        param_1[5] = uVar7;
        pbVar13 = local_30;
      } while (local_30 != pbVar12 + uVar8);
      if ((uint)param_1[6] < uVar7) goto LAB_001f3728;
      param_1[5] = uVar8 + 2 + uVar7;
    }
    else {
      param_1[5] = uVar8 + 2;
      local_30 = local_30 + 1;
    }
    *param_1 = 4;
  }
  else {
    if (iVar10 < 4) {
      if (iVar10 < 1) {
        return 0;
      }
      while (sVar3 = BIO_ctrl((BIO *)param_1[4],3,0,&local_30), 0 < (int)sVar3) {
        pvVar4 = memchr(local_30,10,sVar3);
        iVar10 = param_1[2];
        if (pvVar4 == (void *)0x0) goto LAB_001f3756;
        iVar10 = BIO_gets((BIO *)param_1[4],(char *)param_1[1],iVar10);
        if (iVar10 < 1) {
          iVar10 = BIO_test_flags((BIO *)param_1[4],8);
          pbVar13 = local_30;
          if (iVar10 != 0) goto LAB_001f34e2;
          goto LAB_001f3728;
        }
        if (param_1[2] == iVar10) goto LAB_001f3728;
        pbVar13 = (byte *)param_1[1];
        if (*param_1 == 1) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 == 0) {
LAB_001f3714:
            iVar10 = 0x10d;
LAB_001f371c:
            ERR_put_error(0x27,0x76,0x73,"ocsp_ht.c",iVar10);
            goto LAB_001f3728;
          }
          ppuVar5 = __ctype_b_loc();
          puVar9 = *ppuVar5;
          while (-1 < (int)((uint)puVar9[uVar8] << 0x12)) {
            pbVar13 = pbVar13 + 1;
            uVar8 = (uint)*pbVar13;
            if (uVar8 == 0) goto LAB_001f3714;
          }
          while ((int)((uint)puVar9[uVar8] << 0x12) < 0) {
            pbVar13 = pbVar13 + 1;
            uVar8 = (uint)*pbVar13;
            if (uVar8 == 0) {
              iVar10 = 0x116;
              goto LAB_001f371c;
            }
          }
          uVar8 = (uint)*pbVar13;
          if (uVar8 == 0) {
LAB_001f3740:
            iVar10 = 0x11f;
            goto LAB_001f371c;
          }
          pbVar12 = pbVar13;
          while (__s = pbVar12 + 1, -1 < (int)((uint)puVar9[uVar8] << 0x12)) {
            uVar8 = (uint)pbVar12[1];
            pbVar12 = __s;
            if (uVar8 == 0) goto LAB_001f3740;
          }
          *pbVar12 = 0;
          uVar6 = strtoul((char *)pbVar13,(char **)local_2c,10);
          if (*local_2c[0] != 0) goto LAB_001f3728;
          uVar8 = (uint)pbVar12[1];
          if (uVar8 != 0) {
            puVar9 = *ppuVar5;
LAB_001f36a6:
            if ((int)((uint)puVar9[uVar8] << 0x12) < 0) goto LAB_001f36a0;
            sVar3 = strlen((char *)__s);
            local_2c[0] = __s + (sVar3 - 1);
            while ((int)((uint)puVar9[*local_2c[0]] << 0x12) < 0) {
              *local_2c[0] = 0;
              puVar9 = *ppuVar5;
              local_2c[0] = local_2c[0] + -1;
            }
          }
LAB_001f36d2:
          if (uVar6 != 200) {
            ERR_put_error(0x27,0x76,0x72,"ocsp_ht.c",0x13a);
            if (*__s == 0) {
              ERR_add_error_data(2,"Code=",pbVar13);
            }
            else {
              ERR_add_error_data(4,"Code=",pbVar13,",Reason=",__s);
            }
            goto LAB_001f3728;
          }
          *param_1 = 2;
        }
        else {
          bVar1 = *pbVar13;
          local_30 = pbVar13;
          while( true ) {
            if (bVar1 == 0) {
              *param_1 = 3;
              goto LAB_001f35cc;
            }
            if (bVar1 != 0xd && bVar1 != 10) break;
            local_30 = local_30 + 1;
            bVar1 = *local_30;
          }
        }
      }
      iVar10 = param_1[2];
LAB_001f3756:
      pbVar13 = local_30;
      if (iVar10 <= (int)sVar3) goto LAB_001f3728;
      goto LAB_001f34e2;
    }
    if (iVar10 != 4) {
      return 0;
    }
  }
  lVar2 = BIO_ctrl((BIO *)param_1[4],3,0,(void *)0x0);
  pbVar13 = local_30;
  if (param_1[5] <= lVar2) {
    *param_1 = 0x1008;
    return 1;
  }
LAB_001f34e2:
  local_30 = pbVar13;
  iVar10 = *param_1;
  goto joined_r0x001f346a;
LAB_001f36a0:
  __s = __s + 1;
  uVar8 = (uint)*__s;
  if (uVar8 == 0) goto LAB_001f36d2;
  goto LAB_001f36a6;
}
