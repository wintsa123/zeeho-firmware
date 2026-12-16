// 功能：实现 OCSP_REQ_CTX_nbio：处理相关业务逻辑；调用 BIO_write、BIO_ctrl、BIO_test_flags、BIO_read、memchr，使用字符串 "crypto/ocsp/ocsp_ht.c"，并访问全局量 LAB_00123306，按多分支选择处理路径。
// 名称：OCSP_REQ_CTX_nbio
// 地址：0x123250
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_nbio(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  char cVar4;
  long lVar5;
  size_t sVar6;
  void *pvVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  char *__s;
  char *local_28;
  char *local_24 [2];

  iVar10 = *param_1;
  do {
    if (-1 < iVar10 << 0x13) goto LAB_00123306;
    while( true ) {
      if (0x1009 < iVar10) {
        return 0;
      }
      if (iVar10 < 0x1005) break;
      switch(iVar10) {
      case 0x1006:
        goto switchD_0012327a_caseD_1006;
      case 0x1007:
        goto switchD_0012327a_caseD_1007;
      case 0x1008:
        return 1;
      case 0x1009:
        iVar10 = BIO_write((BIO *)param_1[4],&DAT_00174630,2);
        if (iVar10 != 2) goto LAB_001234b8;
        *param_1 = 0x1005;
      }
      lVar5 = BIO_ctrl((BIO *)param_1[4],3,0,(void *)0x0);
      *param_1 = 0x1006;
      param_1[5] = lVar5;
switchD_0012327a_caseD_1006:
      lVar5 = BIO_ctrl((BIO *)param_1[4],3,0,&local_28);
      iVar10 = BIO_write((BIO *)param_1[3],local_28 + (lVar5 - param_1[5]),param_1[5]);
      if (iVar10 < 1) {
LAB_001235a2:
        iVar10 = BIO_test_flags((BIO *)param_1[3],8);
        if (iVar10 != 0) {
          return -1;
        }
        goto LAB_001234b8;
      }
      iVar11 = param_1[5];
      param_1[5] = iVar11 - iVar10;
      pcVar13 = local_28;
      if (iVar11 - iVar10 != 0) goto LAB_00123358;
      *param_1 = 0x1007;
      BIO_ctrl((BIO *)param_1[4],1,0,(void *)0x0);
switchD_0012327a_caseD_1007:
      lVar5 = BIO_ctrl((BIO *)param_1[3],0xb,0,(void *)0x0);
      if (lVar5 < 1) goto LAB_001235a2;
      *param_1 = 1;
LAB_00123306:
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
    }
    if (iVar10 == 3) {
LAB_001233c2:
      lVar5 = BIO_ctrl((BIO *)param_1[4],3,0,&local_28);
      pcVar13 = local_28;
      if (1 < lVar5) {
        if (*local_28 != '0') goto LAB_001234b8;
        bVar1 = local_28[1];
        uVar12 = (uint)bVar1;
        if ((int)(uVar12 << 0x18) < 0) {
          pcVar13 = local_28 + 1;
          if (lVar5 < 6) goto LAB_00123358;
          uVar12 = uVar12 & 0x7f;
          if (3 < uVar12 - 1) {
LAB_001234b8:
            *param_1 = 0x1000;
            return 0;
          }
          param_1[5] = 0;
          if ((bVar1 & 0x7f) == 0) {
            uVar9 = uVar12;
            local_28 = local_28 + 2;
          }
          else {
            bVar1 = local_28[2];
            uVar9 = (uint)bVar1;
            param_1[5] = uVar9;
            pcVar13 = local_28 + 3;
            if (uVar12 != 1) {
              param_1[5] = uVar9 << 8;
              uVar2 = CONCAT11(bVar1,local_28[3]);
              uVar9 = (uint)uVar2;
              param_1[5] = uVar9;
              pcVar13 = local_28 + 4;
              if (uVar12 != 2) {
                param_1[5] = uVar9 << 8;
                uVar3 = CONCAT21(uVar2,local_28[4]);
                uVar9 = (uint)uVar3;
                param_1[5] = uVar9;
                pcVar13 = local_28 + 5;
                if (uVar12 != 3) {
                  param_1[5] = uVar9 << 8;
                  uVar9 = CONCAT31(uVar3,local_28[5]);
                  param_1[5] = uVar9;
                  pcVar13 = local_28 + 6;
                }
              }
            }
            local_28 = pcVar13;
            if ((uint)param_1[6] < uVar9) goto LAB_001234b8;
          }
          param_1[5] = uVar12 + 2 + uVar9;
        }
        else {
          param_1[5] = uVar12 + 2;
          local_28 = local_28 + 1;
        }
        *param_1 = 4;
LAB_00123344:
        lVar5 = BIO_ctrl((BIO *)param_1[4],3,0,(void *)0x0);
        pcVar13 = local_28;
        if (param_1[5] <= lVar5) {
          *param_1 = 0x1008;
          return 1;
        }
      }
    }
    else {
      if (3 < iVar10) {
        if (iVar10 != 4) {
          return 0;
        }
        goto LAB_00123344;
      }
      if (1 < iVar10 - 1U) {
        return 0;
      }
      while ((sVar6 = BIO_ctrl((BIO *)param_1[4],3,0,&local_28), 0 < (int)sVar6 &&
             (pvVar7 = memchr(local_28,10,sVar6), pvVar7 != (void *)0x0))) {
        iVar10 = BIO_gets((BIO *)param_1[4],(char *)param_1[1],param_1[2]);
        if (iVar10 < 1) {
          iVar10 = BIO_test_flags((BIO *)param_1[4],8);
          pcVar13 = local_28;
          if (iVar10 == 0) goto LAB_001234b8;
          goto LAB_00123358;
        }
        if (param_1[2] == iVar10) goto LAB_001234b8;
        if (*param_1 == 1) {
          pcVar13 = (char *)param_1[1];
          cVar4 = *pcVar13;
          while( true ) {
            if (cVar4 == '\0') goto LAB_001234a6;
            iVar10 = FUN_000a5114(cVar4,8);
            if (iVar10 != 0) break;
            pcVar13 = pcVar13 + 1;
            cVar4 = *pcVar13;
          }
          cVar4 = *pcVar13;
          if (cVar4 == '\0') {
LAB_001234a6:
            iVar10 = 0xd7;
LAB_001234ac:
            ERR_put_error(0x27,0x76,0x73,"crypto/ocsp/ocsp_ht.c",iVar10);
            goto LAB_001234b8;
          }
          while (iVar10 = FUN_000a5114(cVar4,8), iVar10 != 0) {
            pcVar13 = pcVar13 + 1;
            cVar4 = *pcVar13;
            if (cVar4 == '\0') goto LAB_001234d2;
          }
          cVar4 = *pcVar13;
          if (cVar4 == '\0') {
LAB_001234d2:
            iVar10 = 0xe0;
            goto LAB_001234ac;
          }
          pcVar14 = pcVar13;
          while (iVar10 = FUN_000a5114(cVar4,8), iVar10 == 0) {
            pcVar14 = pcVar14 + 1;
            cVar4 = *pcVar14;
            if (cVar4 == '\0') goto LAB_001234ca;
          }
          if (*pcVar14 == '\0') {
LAB_001234ca:
            iVar10 = 0xe9;
            goto LAB_001234ac;
          }
          *pcVar14 = '\0';
          uVar8 = strtoul(pcVar13,local_24,10);
          if (*local_24[0] != '\0') goto LAB_001234b8;
          __s = pcVar14 + 1;
          cVar4 = pcVar14[1];
          while (cVar4 != '\0') {
            iVar10 = FUN_000a5114(cVar4,8);
            if (iVar10 == 0) {
              if (*__s != '\0') {
                sVar6 = strlen(__s);
                local_24[0] = __s + (sVar6 - 1);
                while (iVar10 = FUN_000a5114(*local_24[0],8), iVar10 != 0) {
                  *local_24[0] = '\0';
                  local_24[0] = local_24[0] + -1;
                }
              }
              break;
            }
            __s = __s + 1;
            cVar4 = *__s;
          }
          if (uVar8 != 200) {
            ERR_put_error(0x27,0x76,0x72,"crypto/ocsp/ocsp_ht.c",0x104);
            if (*__s == '\0') {
              ERR_add_error_data(2,"Code=",pcVar13);
            }
            else {
              ERR_add_error_data(4,"Code=",pcVar13,",Reason=",__s);
            }
            goto LAB_001234b8;
          }
          *param_1 = 2;
        }
        else {
          pcVar13 = (char *)param_1[1];
          do {
            local_28 = pcVar13;
            cVar4 = *local_28;
            if (cVar4 == '\0') {
              *param_1 = 3;
              goto LAB_001233c2;
            }
            pcVar13 = local_28 + 1;
          } while (cVar4 == '\r' || cVar4 == '\n');
        }
      }
      pcVar13 = local_28;
      if (param_1[2] <= (int)sVar6) goto LAB_001234b8;
    }
LAB_00123358:
    local_28 = pcVar13;
    iVar10 = *param_1;
  } while( true );
}
