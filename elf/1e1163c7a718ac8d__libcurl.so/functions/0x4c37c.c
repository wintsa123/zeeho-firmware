// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0004bd08、memset、FUN_0003bd38、FUN_0003bd40、FUN_0001e740，使用字符串 "%s://%s"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_0004c37c
// 地址：0x4c37c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0004c37c(char *param_1,char *param_2,undefined1 *param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t sVar13;
  undefined1 *puVar14;
  long lVar15;
  byte *pbVar16;
  char *pcVar17;
  byte bVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  int *piVar27;
  undefined4 uVar28;
  int *piVar29;
  undefined1 *puVar30;
  char **ppcVar31;
  char **ppcVar32;
  byte *__s;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  bool bVar36;
  byte bVar37;
  bool bVar38;
  undefined8 uVar39;
  char *local_e8;
  char *local_e0;
  int local_dc;
  int local_d0;
  int local_cc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  char *local_a8;
  undefined4 local_a4;

  *param_2 = '\0';
  FUN_0004bd08();
  memset(param_1 + 0x90,0,0x88);
  param_1[0x88] = -1;
  param_1[0x89] = '\0';
  param_1[0x8a] = '\0';
  param_1[0x8b] = '\0';
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  param_1[0x117] = param_1[0x117] & 0xfbU | (byte)((((byte)param_1[0x676] & 0xf) >> 3) << 2);
  param_1[0x80] = -1;
  param_1[0x81] = '\0';
  param_1[0x82] = '\0';
  param_1[0x83] = '\0';
  param_1[0x84] = '\0';
  param_1[0x85] = '\0';
  param_1[0x86] = '\0';
  param_1[0x87] = '\0';
  uVar7 = FUN_0003bd38(*(undefined4 *)(param_1 + 0x70));
  uVar8 = FUN_0003bd40(*(undefined4 *)(param_1 + 0x70));
  iVar20 = *(int *)(param_1 + 0xaf4);
  *param_2 = '\0';
  if (iVar20 == 0) {
    return 3;
  }
  iVar20 = (*DAT_00075880)(1,0x318);
  if (iVar20 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(iVar20 + 0x108) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x10c) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x38) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x2fc) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x300) = 0xffffffff;
  FUN_0001e740(iVar20,1);
  FUN_00049440(&local_b8);
  *(undefined4 *)(iVar20 + 0xf8) = local_b8;
  *(undefined4 *)(iVar20 + 0xfc) = uStack_b4;
  *(undefined4 *)(iVar20 + 0x1bc) = local_b8;
  *(undefined4 *)(iVar20 + 0x1c0) = uStack_b4;
  bVar37 = param_1[0x462];
  *(undefined1 *)(iVar20 + 0x80) = 4;
  *(byte *)(iVar20 + 0xa0) = bVar37;
  bVar18 = 0;
  if ((*(char **)(param_1 + 0x500) != (char *)0x0) &&
     (bVar18 = 0, **(char **)(param_1 + 0x500) != '\0')) {
    bVar18 = 1;
  }
  pcVar17 = *(char **)(param_1 + 0x504);
  bVar37 = bVar18 & bVar37 < 4;
  *(byte *)(iVar20 + 0x1b0) =
       *(byte *)(iVar20 + 0x1b0) & 0xdc | bVar18 << 5 | bVar37 |
       ((byte)(bVar18 << 5 | bVar37) == 0x20) << 1;
  if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0')) {
    *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) & 0xdd | 0x22;
  }
  uVar9 = (uint)(byte)param_1[0x674];
  iVar21 = *(int *)(param_1 + 0xb8c);
  *(byte *)(iVar20 + 0x169) = *(byte *)(iVar20 + 0x169) & 0xfb | param_1[0x3cd] & 4U;
  bVar37 = param_1[0x3cd];
  bVar18 = *(byte *)(iVar20 + 0x169);
  *(byte *)(iVar20 + 0x169) = bVar18 & 0xfe | bVar37 & 1;
  bVar2 = param_1[0x3cd];
  *(uint *)(iVar20 + 0x1b0) =
       *(uint *)(iVar20 + 0x1b0) & 0xfff9fff3 |
       (uVar9 & 1) << 3 | (uint)(iVar21 != 0) << 2 | ((uVar9 & 0x3f) >> 5) << 0x11 |
       ((uVar9 & 0x7f) >> 6) << 0x12;
  *(byte *)(iVar20 + 0x169) = bVar18 & 0xfc | bVar37 & 1 | bVar2 & 2;
  bVar37 = *(byte *)(iVar20 + 0x1ad);
  *(char *)(iVar20 + 0x160) = param_1[0x3c4];
  bVar2 = param_1[0x435] & 4;
  *(byte *)(iVar20 + 0x1ad) = bVar37 & 0xfb | bVar2;
  bVar18 = param_1[0x435];
  *(byte *)(iVar20 + 0x1ad) = bVar37 & 0xfa | bVar2 | bVar18 & 1;
  *(byte *)(iVar20 + 0x1ad) = bVar37 & 0xf8 | bVar2 | bVar18 & 1 | param_1[0x435] & 2U;
  *(char *)(iVar20 + 0x1a4) = param_1[0x42c];
  *(char *)(iVar20 + 0x314) = param_1[0x480];
  cVar6 = param_1[0x672];
  *(undefined1 *)(iVar20 + 0x313) = 3;
  *(undefined4 *)(iVar20 + 0x200) = 0xffffffff;
  *(char *)(iVar20 + 0x316) = cVar6;
  *(undefined4 *)(iVar20 + 0x224) = 0xffffffff;
  FUN_000350f0(iVar20 + 0x1cc);
  if (*(int *)(param_1 + 0x4cc) != 0) {
    iVar21 = (*DAT_0007587c)();
    *(int *)(iVar20 + 0x2f0) = iVar21;
    if (iVar21 == 0) {
      (*DAT_00075874)();
      (*DAT_00075874)(iVar20);
      return 0x1b;
    }
  }
  uVar4 = *(undefined2 *)(param_1 + 0x150);
  uVar33 = *(undefined4 *)(param_1 + 0x184);
  *(undefined2 *)(iVar20 + 0x2f4) = *(undefined2 *)(param_1 + 0x152);
  uVar19 = *(undefined4 *)(param_1 + 0x188);
  *(undefined2 *)(iVar20 + 0x30c) = uVar4;
  *(undefined4 *)(iVar20 + 0x30) = uVar33;
  *(undefined4 *)(iVar20 + 0x34) = uVar19;
  *(undefined4 *)(iVar20 + 0x100) = *(undefined4 *)(iVar20 + 0xf8);
  *(undefined4 *)(iVar20 + 0x104) = *(undefined4 *)(iVar20 + 0xfc);
  *(char *)(iVar20 + 0x317) = param_1[0x634];
  if ((*(int *)(param_1 + 0x65c) == 0) || ((int)((uint)(byte)param_1[0xb98] << 0x1e) < 0)) {
    bVar36 = false;
    FUN_0004b104(param_1);
    iVar21 = curl_url();
    *(int *)(param_1 + 0xad0) = iVar21;
  }
  else {
    bVar36 = true;
    FUN_0004b104(param_1);
    iVar21 = curl_url_dup(*(undefined4 *)(param_1 + 0x65c));
    *(int *)(param_1 + 0xad0) = iVar21;
  }
  if (iVar21 == 0) goto LAB_0004cc18;
  if ((*(int *)(param_1 + 0x4c8) != 0) &&
     (iVar10 = FUN_0004ef00(*(undefined4 *)(param_1 + 0xaf4),0,0,1), iVar10 == 0)) {
    iVar10 = curl_maprintf("%s://%s",*(undefined4 *)(param_1 + 0x4c8),
                           *(undefined4 *)(param_1 + 0xaf4));
    if (iVar10 == 0) goto LAB_0004cc18;
    if ((int)((uint)(byte)param_1[0xb9a] << 0x1f) < 0) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
    }
    *(int *)(param_1 + 0xaf4) = iVar10;
    param_1[0xb9a] = param_1[0xb9a] | 1;
  }
  iVar10 = iVar20;
  if (!bVar36) {
    iVar11 = curl_url_set(iVar21,0,*(undefined4 *)(param_1 + 0xaf4),
                          ((byte)param_1[0x679] & 1) << 5 | ((byte)param_1[0x678] & 4) << 2 | 0x208)
    ;
    if (iVar11 == 0) {
      iVar11 = curl_url_get(iVar21,0,&local_a8,0);
      if (iVar11 == 0) {
        if ((int)((uint)(byte)param_1[0xb9a] << 0x1f) < 0) {
          (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
        }
        *(char **)(param_1 + 0xaf4) = local_a8;
        param_1[0xb9a] = param_1[0xb9a] | 1;
        goto LAB_0004c68c;
      }
      if (iVar11 - 5U < 4) {
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ac;
      }
    }
    else {
      uVar19 = curl_url_strerror();
      FUN_00020dc4(param_1,"URL rejected: %s",uVar19);
      if (iVar11 - 5U < 4) {
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ac;
      }
    }
LAB_0004c6aa:
    iVar11 = 3;
    goto LAB_0004c6ac;
  }
LAB_0004c68c:
  iVar11 = curl_url_get(iVar21,1,param_1 + 0xad4,0);
  if (iVar11 == 0) {
    iVar11 = curl_url_get(iVar21,5,param_1 + 0xad8,0);
    if (iVar11 == 0) {
      pcVar17 = *(char **)(param_1 + 0xad8);
      sVar13 = strlen(pcVar17);
      if (0xffff < sVar13) {
        iVar11 = 3;
        FUN_00020dc4(param_1,"Too long host name (maximum is %d)",0xffff);
        goto LAB_0004c6ac;
      }
LAB_0004cc40:
      pcVar12 = pcVar17;
      if (*pcVar17 == '[') {
        pcVar12 = pcVar17 + 1;
        *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) | 8;
        sVar13 = strlen(pcVar12);
        pcVar17[sVar13] = '\0';
        FUN_0004b340(iVar21,param_1,iVar20 + 0x308);
      }
    }
    else {
      iVar11 = curl_strequal("file",*(undefined4 *)(param_1 + 0xad4));
      if (iVar11 == 0) goto LAB_0004cc18;
      pcVar17 = *(char **)(param_1 + 0xad8);
      if (pcVar17 != (char *)0x0) goto LAB_0004cc40;
      pcVar12 = "";
    }
    iVar11 = (*DAT_0007587c)(pcVar12);
    *(int *)(iVar20 + 0x44) = iVar11;
    if (iVar11 == 0) goto LAB_0004cc18;
    *(int *)(iVar20 + 0x4c) = iVar11;
    iVar11 = FUN_000334b8(iVar20 + 0x44);
    if (iVar11 != 0) goto LAB_0004cb5a;
    if (((*(int *)(param_1 + 0x684) != 0) &&
        (iVar11 = curl_strequal(&DAT_0005bc3c,*(undefined4 *)(param_1 + 0xad4)), iVar11 != 0)) &&
       (iVar11 = FUN_0002cb5c(*(undefined4 *)(param_1 + 0x684),*(undefined4 *)(iVar20 + 0x4c),1),
       iVar11 != 0)) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xad4));
      param_1[0xad4] = '\0';
      param_1[0xad5] = '\0';
      param_1[0xad6] = '\0';
      param_1[0xad7] = '\0';
      iVar11 = curl_url_set(iVar21,1,"https",0);
      if (iVar11 == 0) {
        if ((int)((uint)(byte)param_1[0xb9a] << 0x1f) < 0) {
          (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
          param_1[0xaf4] = '\0';
          param_1[0xaf5] = '\0';
          param_1[0xaf6] = '\0';
          param_1[0xaf7] = '\0';
        }
        iVar11 = curl_url_get(iVar21,0,&local_a8);
        if (iVar11 == 0) {
          iVar11 = curl_url_get(iVar21,1,param_1 + 0xad4,0);
          if (iVar11 == 0) {
            *(char **)(param_1 + 0xaf4) = local_a8;
            param_1[0xb9a] = param_1[0xb9a] | 1;
            FUN_00020e30(param_1,"Switched from HTTP to HTTPS due to HSTS => %s");
            goto LAB_0004cc84;
          }
          (*DAT_00075874)(local_a8);
          if (iVar11 - 5U < 4) {
            iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
            goto LAB_0004c6ac;
          }
        }
        else if (iVar11 - 5U < 4) {
          iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
          goto LAB_0004c6ac;
        }
      }
      else if (iVar11 - 5U < 4) {
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ac;
      }
      goto LAB_0004c6aa;
    }
LAB_0004cc84:
    uVar19 = *(undefined4 *)(param_1 + 0xad4);
    iVar11 = FUN_0004bca8(uVar19,0xffffffff);
    if (((iVar11 == 0) || ((*(uint *)(iVar11 + 0x44) & *(uint *)(param_1 + 0x60c)) == 0)) ||
       (((int)((uint)(byte)param_1[0xb98] << 0x1e) < 0 &&
        ((*(uint *)(iVar11 + 0x44) & *(uint *)(param_1 + 0x610)) == 0)))) {
      iVar11 = 1;
      FUN_00020dc4(param_1,"Protocol \"%s\" not supported or disabled in libcurl",uVar19);
      goto LAB_0004c6ac;
    }
    iVar25 = *(int *)(param_1 + 0xb88);
    *(int *)(iVar20 + 0x1b4) = iVar11;
    *(int *)(iVar20 + 0x1b8) = iVar11;
    if (iVar25 == 0) {
      iVar11 = curl_url_get(iVar21,3,param_1 + 0xae4);
      if (iVar11 != 0) {
        if (iVar11 != 0xc) {
          if (iVar11 - 5U < 4) {
            iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
            goto LAB_0004c6ec;
          }
          goto LAB_0004c6aa;
        }
        goto LAB_0004ccbe;
      }
      if ((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x4c) & 0x2000) == 0) {
        uVar19 = 3;
      }
      else {
        uVar19 = 4;
      }
      iVar11 = FUN_00024d38(*(undefined4 *)(param_1 + 0xae4),0,&local_a8,0,uVar19);
      if (iVar11 == 0) {
        *(char **)(iVar20 + 0xe0) = local_a8;
        iVar11 = FUN_00040554(param_1 + 0xb88);
        if (iVar11 == 0) goto LAB_0004ccbe;
      }
      goto LAB_0004cb5a;
    }
LAB_0004ccbe:
    if (*(int *)(param_1 + 0x554) != 0) {
LAB_0004ccc8:
      iVar11 = curl_url_get(iVar21,4,param_1 + 0xae8,0x40);
      if (iVar11 == 0) {
        iVar11 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xae8));
        *(int *)(iVar20 + 0xe4) = iVar11;
        if (iVar11 == 0) goto LAB_0004cc18;
      }
      else if (iVar11 != 0xd) {
        if (3 < iVar11 - 5U) goto LAB_0004c6aa;
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ec;
      }
      iVar11 = curl_url_get(iVar21,7,param_1 + 0xaec,0x80);
      if (iVar11 != 0) {
        if (3 < iVar11 - 5U) goto LAB_0004c6aa;
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ec;
      }
      iVar11 = curl_url_get(iVar21,6,param_1 + 0xadc,1);
      if (iVar11 == 0) {
        strtoul(*(char **)(param_1 + 0xadc),(char **)0x0,10);
        uVar9 = (uint)*(ushort *)(param_1 + 0x130);
        if ((uVar9 == 0) || (-1 < (int)((uint)(byte)param_1[0xb98] << 0x1b))) {
          uVar9 = FUN_00050620();
        }
        *(uint *)(iVar20 + 0x2fc) = uVar9;
        *(uint *)(iVar20 + 0x300) = uVar9;
      }
      else {
        iVar11 = curl_strequal("file",*(undefined4 *)(param_1 + 0xad4));
        if (iVar11 == 0) goto LAB_0004cc18;
      }
      curl_url_get(iVar21,8,param_1 + 0xaf0,0);
      if (*(int *)(param_1 + 0x608) != 0) {
        *(int *)(iVar20 + 0x308) = *(int *)(param_1 + 0x608);
      }
      goto LAB_0004c6f2;
    }
    iVar11 = curl_url_get(iVar21,2,param_1 + 0xae0);
    if (iVar11 != 0) {
      if (iVar11 != 0xb) {
        if (3 < iVar11 - 5U) goto LAB_0004c6aa;
        iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
        goto LAB_0004c6ec;
      }
      if (*(int *)(param_1 + 0xb88) != 0) {
        iVar11 = FUN_00040554(param_1 + 0xb84,&DAT_00061b48);
        goto joined_r0x0004db28;
      }
      goto LAB_0004ccc8;
    }
    if ((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x4c) & 0x2000) == 0) {
      uVar19 = 3;
    }
    else {
      uVar19 = 4;
    }
    iVar11 = FUN_00024d38(*(undefined4 *)(param_1 + 0xae0),0,&local_a8,0,uVar19);
    if (iVar11 == 0) {
      *(char **)(iVar20 + 0xdc) = local_a8;
      iVar11 = FUN_00040554(param_1 + 0xb84);
joined_r0x0004db28:
      if (iVar11 == 0) goto LAB_0004ccc8;
    }
  }
  else {
    if (3 < iVar11 - 5U) goto LAB_0004c6aa;
    iVar11 = *(int *)(&DAT_000614a8 + (iVar11 - 5U) * 4);
LAB_0004c6ec:
    if (iVar11 == 0) {
LAB_0004c6f2:
      if (*(int *)(param_1 + 0x5c4) != 0) {
        iVar21 = (*DAT_0007587c)();
        *(int *)(iVar20 + 0xe8) = iVar21;
        if (iVar21 == 0) goto LAB_0004cc18;
      }
      if (*(int *)(param_1 + 0x5ac) != 0) {
        iVar21 = (*DAT_0007587c)();
        *(int *)(iVar20 + 0xec) = iVar21;
        if (iVar21 == 0) goto LAB_0004cc18;
      }
      if (*(int *)(param_1 + 0x5b0) != 0) {
        iVar21 = (*DAT_0007587c)();
        *(int *)(iVar20 + 0x2ec) = iVar21;
        if (iVar21 == 0) goto LAB_0004cc18;
        *(byte *)(iVar20 + 0x1b3) =
             *(byte *)(iVar20 + 0x1b3) & 0xf7 | ((byte)param_1[0x678] >> 7) << 3;
      }
      local_b0 = local_b0 & 0xffffff00;
      if ((int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1d) < 0) {
        puVar14 = *(undefined1 **)(param_1 + 0xb8c);
        if (puVar14 == (undefined1 *)0x0) {
          puVar14 = &DAT_00061b48;
        }
        puVar30 = *(undefined1 **)(param_1 + 0xb90);
        if (puVar30 == (undefined1 *)0x0) {
          puVar30 = &DAT_00061b48;
        }
        iVar11 = FUN_00024d38(puVar14,0,iVar20 + 0xa4,0,4);
        if ((((iVar11 == 0) &&
             (iVar11 = FUN_00040554(param_1 + 0xb8c,*(undefined4 *)(iVar20 + 0xa4)), iVar11 == 0))
            && (iVar11 = FUN_00024d38(puVar30,0,iVar20 + 0xa8,0,4), iVar11 == 0)) &&
           (iVar11 = FUN_00040554(param_1 + 0xb90,*(undefined4 *)(iVar20 + 0xa8)), iVar11 == 0))
        goto LAB_0004c762;
        pcVar17 = (char *)0x0;
        local_e8 = (char *)0x0;
LAB_0004cdb6:
        (*DAT_00075874)(pcVar17);
        (*DAT_00075874)(local_e8);
      }
      else {
LAB_0004c762:
        local_e8 = (char *)0x0;
        if ((*(int *)(param_1 + 0x500) != 0) &&
           (local_e8 = (char *)(*DAT_0007587c)(*(int *)(param_1 + 0x500)), local_e8 == (char *)0x0))
        {
          iVar11 = 0x1b;
          FUN_00020dc4(param_1,"memory shortage");
          pcVar17 = (char *)0x0;
          goto LAB_0004cdb6;
        }
        pcVar17 = (char *)0x0;
        if ((*(int *)(param_1 + 0x504) != 0) &&
           (pcVar17 = (char *)(*DAT_0007587c)(*(int *)(param_1 + 0x504)), pcVar17 == (char *)0x0)) {
          iVar11 = 0x1b;
          FUN_00020dc4(param_1,"memory shortage");
          goto LAB_0004cdb6;
        }
        if (*(int *)(param_1 + 0x568) == 0) {
          pcVar12 = "no_proxy";
          iVar21 = curl_getenv("no_proxy");
          if (iVar21 == 0) {
            pcVar12 = "NO_PROXY";
            iVar21 = curl_getenv("NO_PROXY");
            if (iVar21 != 0) goto LAB_0004d17e;
          }
          else {
LAB_0004d17e:
            FUN_00020e30(param_1,"Uses proxy env variable %s == \'%s\'",pcVar12,iVar21);
          }
          uVar19 = *(undefined4 *)(iVar20 + 0x4c);
          iVar11 = *(int *)(param_1 + 0x568);
          if (*(int *)(param_1 + 0x568) == 0) {
            iVar11 = iVar21;
          }
        }
        else {
          uVar19 = *(undefined4 *)(iVar20 + 0x4c);
          iVar21 = 0;
          iVar11 = *(int *)(param_1 + 0x568);
        }
        iVar11 = FUN_0003c220(uVar19,iVar11,&local_b0);
        if (iVar11 == 0) {
          if (local_e8 == (char *)0x0 && pcVar17 == (char *)0x0) {
            pcVar12 = (char *)&local_a8;
            pcVar17 = (char *)**(undefined4 **)(iVar20 + 0x1b4);
            if (*pcVar17 == '\0') {
              ppcVar32 = (char **)pcVar12;
            }
            else {
              ppcVar31 = (char **)pcVar12;
              do {
                cVar6 = FUN_0004647c();
                *(char *)ppcVar31 = cVar6;
                pcVar17 = pcVar17 + 1;
                ppcVar32 = (char **)((int)ppcVar31 + 1);
                ppcVar31 = (char **)((int)ppcVar31 + 1);
              } while (*pcVar17 != '\0');
            }
            *ppcVar32 = (char *)0x6f72705f;
            *(undefined2 *)(ppcVar32 + 1) = 0x7978;
            *(char *)((int)ppcVar32 + 6) = '\0';
            local_e8 = (char *)curl_getenv(pcVar12);
            if (local_e8 == (char *)0x0) {
              iVar11 = curl_strequal("http_proxy",pcVar12);
              if (iVar11 == 0) {
                FUN_0004656c(pcVar12,pcVar12,0x80);
                local_e8 = (char *)curl_getenv(pcVar12);
                if (local_e8 != (char *)0x0) goto LAB_0004d1ea;
              }
              pcVar12 = "all_proxy";
              local_e8 = (char *)curl_getenv("all_proxy");
              if (local_e8 != (char *)0x0) goto LAB_0004d1ea;
              pcVar12 = "ALL_PROXY";
              local_e8 = (char *)curl_getenv("ALL_PROXY");
              if (local_e8 != (char *)0x0) goto LAB_0004d1ea;
            }
            else {
LAB_0004d1ea:
              FUN_00020e30(param_1,"Uses proxy env variable %s == \'%s\'",pcVar12,local_e8);
            }
            pcVar17 = (char *)0x0;
          }
          if ((char)local_b0 != '\0') goto LAB_0004cee4;
LAB_0004cd3c:
          (*DAT_00075874)(iVar21);
          if (local_e8 == (char *)0x0) {
LAB_0004cd5c:
            if (pcVar17 != (char *)0x0) {
              if ((*pcVar17 != '\0') && (-1 < *(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x1b)) {
                uVar3 = *(undefined1 *)(iVar20 + 0xa0);
                goto LAB_0004ce36;
              }
              (*DAT_00075874)(pcVar17);
            }
            goto LAB_0004c7e6;
          }
          if (((*(int *)(iVar20 + 0x2ec) != 0) || (*local_e8 == '\0')) ||
             (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x1b < 0)) {
            (*DAT_00075874)(local_e8);
            goto LAB_0004cd5c;
          }
          if (pcVar17 == (char *)0x0) {
LAB_0004ce06:
            iVar11 = FUN_0004b3d0(param_1,iVar20,local_e8,*(undefined1 *)(iVar20 + 0xa0));
            (*DAT_00075874)(local_e8);
            if (iVar11 != 0) {
              pcVar17 = (char *)0x0;
              local_e8 = (char *)0x0;
              goto LAB_0004cdb6;
            }
          }
          else {
            if (*pcVar17 == '\0') {
              (*DAT_00075874)(pcVar17);
              goto LAB_0004ce06;
            }
            uVar3 = *(undefined1 *)(iVar20 + 0xa0);
            iVar11 = FUN_0004b3d0(param_1,iVar20,local_e8);
            (*DAT_00075874)(local_e8);
            if (iVar11 != 0) {
              local_e8 = (char *)0x0;
              goto LAB_0004cdb6;
            }
LAB_0004ce36:
            iVar11 = FUN_0004b3d0(param_1,iVar20,pcVar17,uVar3);
            (*DAT_00075874)(pcVar17);
            if (iVar11 != 0) {
              pcVar17 = (char *)0x0;
              local_e8 = (char *)0x0;
              goto LAB_0004cdb6;
            }
          }
          if (*(int *)(iVar20 + 0x8c) == 0) {
            *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) & 0xf6;
            pcVar5 = DAT_00075874;
            if (*(int *)(iVar20 + 0x6c) == 0) goto LAB_0004cf9a;
            if (*(int *)(iVar20 + 0x84) == 0) {
              uVar19 = *(undefined4 *)(iVar20 + 0xa4);
              *(undefined4 *)(iVar20 + 0xa4) = 0;
              *(undefined4 *)(iVar20 + 0x84) = uVar19;
              (*pcVar5)(*(undefined4 *)(iVar20 + 0x88));
              uVar19 = *(undefined4 *)(iVar20 + 0xa8);
              *(undefined4 *)(iVar20 + 0xa8) = 0;
              *(undefined4 *)(iVar20 + 0x88) = uVar19;
            }
LAB_0004ce92:
            *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) | 2;
          }
          else {
            if ((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x44) & 3) == 0) {
              if ((*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x14 < 0) &&
                 (-1 < (int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1c))) {
                *(undefined ***)(iVar20 + 0x1b4) = &PTR_DAT_00074600;
              }
              else {
                *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) | 8;
              }
            }
            *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) | 1;
            if (*(int *)(iVar20 + 0x6c) != 0) goto LAB_0004ce92;
LAB_0004cf9a:
            *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) & 0xfd;
          }
        }
        else {
          (*DAT_00075874)(local_e8);
          (*DAT_00075874)(pcVar17);
          if ((local_b0 & 0xff) != 0) {
            pcVar17 = (char *)0x0;
            local_e8 = (char *)0x0;
LAB_0004cee4:
            FUN_00020e30(param_1,"space-separated NOPROXY patterns are deprecated");
            goto LAB_0004cd3c;
          }
          (*DAT_00075874)(iVar21);
LAB_0004c7e6:
          *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) & 0xfc;
        }
        bVar37 = *(byte *)(iVar20 + 0x1b0);
        bVar18 = bVar37 & 3;
        if ((bVar37 & 3) != 0) {
          bVar18 = 1;
        }
        *(byte *)(iVar20 + 0x1b0) = bVar37 & 0xdf | (bVar18 & 1) << 5;
        if ((bVar18 & 1) == 0) {
          *(undefined1 *)(iVar20 + 0xa0) = 0;
          *(byte *)(iVar20 + 0x1b0) = bVar37 & 0xd0;
        }
        (*DAT_00075874)(0);
        (*DAT_00075874)(0);
        if ((*(int *)(*(int *)(iVar20 + 0x1b8) + 0x4c) << 0x1f < 0) &&
           ((int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1f) < 0)) {
          *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) | 8;
        }
        if ((*(ushort *)(param_1 + 0x130) != 0) && ((int)((uint)(byte)param_1[0xb98] << 0x1b) < 0))
        {
          *(uint *)(iVar20 + 0x300) = (uint)*(ushort *)(param_1 + 0x130);
          curl_msnprintf(&local_a8,0x10,"%d");
          iVar21 = curl_url_set(*(undefined4 *)(param_1 + 0xad0),6,&local_a8,0);
          if (iVar21 != 0) goto LAB_0004cc18;
        }
        piVar29 = (int *)(iVar20 + 0xdc);
        if (*(int *)(param_1 + 0x55c) != 0) {
          (*DAT_00075874)(*(undefined4 *)(iVar20 + 0xe4));
          iVar21 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0x55c));
          *(int *)(iVar20 + 0xe4) = iVar21;
          if (iVar21 == 0) goto LAB_0004cc18;
        }
        cVar6 = param_1[0x4a5];
        if (cVar6 == '\x02') {
          (*DAT_00075874)(*(undefined4 *)(iVar20 + 0xdc));
          pcVar5 = DAT_00075874;
          *(undefined4 *)(iVar20 + 0xdc) = 0;
          (*pcVar5)(*(undefined4 *)(iVar20 + 0xe0));
          *(undefined4 *)(iVar20 + 0xe0) = 0;
          cVar6 = param_1[0x4a5];
        }
        *(byte *)(iVar20 + 0x1b2) = *(byte *)(iVar20 + 0x1b2) & 0xdf;
        if ((cVar6 == '\0') || (*(int *)(param_1 + 0x554) != 0)) {
          iVar21 = *(int *)(iVar20 + 0xdc);
          if (iVar21 == 0) {
LAB_0004c94a:
            iVar21 = *(int *)(param_1 + 0xb84);
            if (iVar21 != 0) goto LAB_0004cbe6;
LAB_0004c954:
            if (*(int *)(iVar20 + 0xe0) != 0) {
              iVar11 = FUN_00040554(param_1 + 0xb88);
              if (iVar11 != 0) goto LAB_0004cb5a;
            }
            goto LAB_0004c96a;
          }
          if (iVar21 != *(int *)(param_1 + 0xb84)) goto LAB_0004c938;
LAB_0004cbe6:
          iVar21 = curl_url_set(*(undefined4 *)(param_1 + 0xad0),2,iVar21,0x80);
          if (iVar21 == 0) {
            if (*piVar29 == 0) {
              iVar21 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xb84));
              *piVar29 = iVar21;
              if (iVar21 == 0) goto LAB_0004cc18;
            }
            goto LAB_0004c954;
          }
          if (3 < iVar21 - 5U) goto LAB_0004c6aa;
          iVar11 = *(int *)(&DAT_000614a8 + (iVar21 - 5U) * 4);
joined_r0x0004d3a2:
          if (iVar11 != 0) goto LAB_0004cb5a;
        }
        else {
          iVar21 = *(int *)(param_1 + 0xb84);
          if (iVar21 != 0) {
            piVar29 = (int *)(param_1 + 0xb84);
          }
          iVar11 = FUN_0003c128(*(undefined4 *)(iVar20 + 0x4c),piVar29,iVar20 + 0xe0,
                                *(undefined4 *)(param_1 + 0x4fc));
          if (iVar11 < 1) {
            if (iVar11 != 0) {
              iVar11 = 0x1a;
              FUN_00020dc4(param_1,".netrc parser error");
              goto LAB_0004c6ac;
            }
            *(byte *)(iVar20 + 0x1b2) = *(byte *)(iVar20 + 0x1b2) | 0x20;
          }
          else {
            FUN_00020e30(param_1,"Couldn\'t find host %s in the %s file; using defaults",
                         *(undefined4 *)(iVar20 + 0x4c),*(undefined4 *)(param_1 + 0x4fc));
          }
          if (iVar21 != 0) {
            (*DAT_00075874)(*(undefined4 *)(iVar20 + 0xdc));
            *(undefined4 *)(iVar20 + 0xdc) = 0;
            iVar21 = (*DAT_0007587c)(*piVar29);
            *(int *)(iVar20 + 0xdc) = iVar21;
            if (iVar21 == 0) goto LAB_0004cc18;
          }
          iVar21 = *piVar29;
          if (iVar21 != 0) {
LAB_0004c92e:
            if (*(int *)(param_1 + 0xb84) != iVar21) {
LAB_0004c938:
              iVar11 = FUN_00040554(param_1 + 0xb84,iVar21);
              if (iVar11 != 0) goto LAB_0004cb5a;
              goto LAB_0004c94a;
            }
            goto LAB_0004cbe6;
          }
          if (*(int *)(iVar20 + 0xe0) != 0) {
            iVar21 = (*DAT_0007587c)(&DAT_00061b48);
            *piVar29 = iVar21;
            if (iVar21 == 0) goto LAB_0004cc18;
            goto LAB_0004c92e;
          }
          iVar21 = *(int *)(param_1 + 0xb84);
          if (iVar21 != 0) goto LAB_0004cbe6;
LAB_0004c96a:
          if (*(int *)(param_1 + 0xb88) != 0) {
            iVar21 = curl_url_set(*(undefined4 *)(param_1 + 0xad0),3,*(int *)(param_1 + 0xb88),0x80)
            ;
            if (iVar21 != 0) {
              if (3 < iVar21 - 5U) goto LAB_0004c6aa;
              iVar11 = *(int *)(&DAT_000614a8 + (iVar21 - 5U) * 4);
              goto joined_r0x0004d3a2;
            }
            if (*(int *)(iVar20 + 0xe0) == 0) {
              iVar21 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xb88));
              *(int *)(iVar20 + 0xe0) = iVar21;
              if (iVar21 == 0) goto LAB_0004cc18;
            }
          }
        }
        if (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x1a < 0) {
          if (*(int *)(param_1 + 0xb84) == 0) {
            pcVar17 = "ftp@example.com";
          }
          else {
            pcVar17 = "";
          }
        }
        else {
          pcVar17 = "";
        }
        if (*(int *)(iVar20 + 0xdc) == 0) {
          iVar21 = (*DAT_0007587c)();
          *(int *)(iVar20 + 0xdc) = iVar21;
          if (iVar21 == 0) goto LAB_0004cc18;
        }
        if (*(int *)(iVar20 + 0xe0) == 0) {
          iVar21 = (*DAT_0007587c)(pcVar17);
          *(int *)(iVar20 + 0xe0) = iVar21;
          if (iVar21 == 0) goto LAB_0004cc18;
        }
        puVar26 = *(undefined4 **)(param_1 + 0x380);
        if (puVar26 != (undefined4 *)0x0) {
          local_e0 = "";
LAB_0004c9f8:
          pcVar17 = (char *)*puVar26;
          if (*pcVar17 == ':') {
LAB_0004d020:
            if (pcVar17[1] == ':') {
              pcVar17 = pcVar17 + 2;
            }
            else {
              pcVar12 = strchr(pcVar17 + 1,0x3a);
              if (pcVar12 == (char *)0x0) {
                *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfd;
                (*DAT_00075874)();
                goto LAB_0004ca70;
              }
              local_a8 = (char *)0x0;
              lVar15 = strtol(pcVar17 + 1,&local_a8,10);
              if ((pcVar12 != local_a8) || (lVar15 != *(int *)(iVar20 + 0x300))) goto LAB_0004ca5c;
              pcVar17 = pcVar12 + 1;
            }
            if (*pcVar17 == '\0') {
              *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfd;
              (*DAT_00075874)(0);
              goto LAB_0004ca70;
            }
            pbVar16 = (byte *)(*DAT_0007587c)();
            if (pbVar16 != (byte *)0x0) {
              pbVar23 = pbVar16;
              __s = pbVar16;
              if (*pbVar16 == 0x5b) {
                pbVar23 = pbVar16 + 1;
                bVar37 = pbVar16[1];
                __s = pbVar23;
                while (uVar9 = (uint)bVar37, uVar9 != 0) {
                  uVar24 = (uVar9 & 0xffffffdf) - 0x41;
                  if (10 < uVar9 - 0x30) {
                    bVar36 = 0x2d < uVar9;
                    if (uVar9 != 0x2e) {
                      bVar36 = 4 < uVar24;
                    }
                    if (bVar36 && (uVar9 != 0x2e && uVar24 != 5)) {
                      if (uVar9 != 0x25) goto LAB_0004dafa;
                      if (((*__s != 0x25) || (__s[1] != 0x32)) || (__s[2] != 0x35)) {
                        FUN_00020e30(param_1,"Please URL encode %% as %%25, see RFC 6874.");
                      }
                      uVar9 = (uint)__s[1];
                      __s = __s + 1;
                      if (uVar9 != 0) goto LAB_0004dabe;
                      break;
                    }
                  }
                  __s = __s + 1;
                  bVar37 = *__s;
                }
                goto LAB_0004d4ae;
              }
              goto LAB_0004d092;
            }
          }
          else {
            if ((int)((uint)*(byte *)(iVar20 + 0x1b1) << 0x1c) < 0) {
              uVar19 = *(undefined4 *)(iVar20 + 0x4c);
              pcVar12 = "[";
              pcVar22 = "]";
            }
            else {
              uVar19 = *(undefined4 *)(iVar20 + 0x4c);
              pcVar12 = local_e0;
              pcVar22 = local_e0;
            }
            pcVar12 = (char *)curl_maprintf("%s%s%s",pcVar12,uVar19,pcVar22);
            if (pcVar12 != (char *)0x0) {
              sVar13 = strlen(pcVar12);
              iVar21 = curl_strnequal(pcVar17,pcVar12,sVar13);
              (*DAT_00075874)(pcVar12);
              if (iVar21 == 0) {
                *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfd;
                (*DAT_00075874)(0);
              }
              else {
                pcVar12 = pcVar17 + sVar13;
                pcVar17 = pcVar17 + sVar13;
                if (*pcVar12 == ':') goto LAB_0004d020;
LAB_0004ca5c:
                *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfd;
                (*DAT_00075874)(0);
              }
              goto LAB_0004ca70;
            }
          }
          goto LAB_0004cc18;
        }
LAB_0004ca88:
        iVar21 = *(int *)(param_1 + 0x688);
        if ((iVar21 != 0) && (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x44) == 2)) {
          uVar19 = *(undefined4 *)(iVar20 + 0x44);
          iVar21 = FUN_00018ca8(iVar21,8,uVar19,*(undefined4 *)(iVar20 + 0x300),&local_a8,
                                *(uint *)(iVar21 + 0x14) & 8);
          if (iVar21 != 0) {
            iVar21 = (*DAT_0007587c)(*(undefined4 *)(local_a8 + 0xc));
            if (iVar21 == 0) goto LAB_0004cc18;
            *(int *)(iVar20 + 0x5c) = iVar21;
            uVar1 = *(ushort *)(local_a8 + 0x10);
            *(int *)(iVar20 + 100) = iVar21;
            *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xf8 | 7;
            *(uint *)(iVar20 + 0x304) = (uint)uVar1;
            uVar33 = FUN_00018540(8);
            uVar28 = *(undefined4 *)(iVar20 + 0x300);
            uVar34 = FUN_00018540(*(undefined4 *)(local_a8 + 0x14));
            FUN_00020e30(param_1,"Alt-svc connecting from [%s]%s:%d to [%s]%s:%d",uVar33,uVar19,
                         uVar28,uVar34,iVar21,*(undefined2 *)(local_a8 + 0x10));
            iVar21 = *(int *)(local_a8 + 0x14);
            if (iVar21 != 8) {
              if (iVar21 == 0x10) {
                *(undefined1 *)(iVar20 + 0x315) = 0x14;
              }
              else if (iVar21 == 0x20) {
                *(undefined1 *)(iVar20 + 0x313) = 5;
                *(undefined1 *)(iVar20 + 0x315) = 0x1e;
              }
            }
          }
        }
LAB_0004ca92:
        uVar9 = (uint)*(byte *)(iVar20 + 0x1b0);
        if ((int)(uVar9 << 0x1f) < 0) {
          iVar11 = FUN_000334b8(iVar20 + 0x8c);
          if (iVar11 != 0) goto LAB_0004cb5a;
          uVar9 = (uint)*(byte *)(iVar20 + 0x1b0);
        }
        if (((int)(uVar9 << 0x1e) < 0) && (iVar11 = FUN_000334b8(iVar20 + 0x6c), iVar11 != 0))
        goto LAB_0004cb5a;
        uVar9 = (uint)*(byte *)(iVar20 + 0x1b1);
        if ((int)(uVar9 << 0x1e) < 0) {
          iVar11 = FUN_000334b8(iVar20 + 0x5c);
          if (iVar11 != 0) goto LAB_0004cb5a;
          uVar9 = (uint)*(byte *)(iVar20 + 0x1b1);
          if ((int)(uVar9 << 0x1e) < 0) {
            iVar21 = curl_strequal(*(undefined4 *)(iVar20 + 100),*(undefined4 *)(iVar20 + 0x4c));
            uVar9 = (uint)*(byte *)(iVar20 + 0x1b1);
            if (iVar21 != 0) {
              bVar37 = *(byte *)(iVar20 + 0x1b1) & 0xfd;
              *(byte *)(iVar20 + 0x1b1) = bVar37;
              uVar9 = (uint)bVar37;
            }
          }
        }
        if (((int)(uVar9 << 0x1d) < 0) && (*(int *)(iVar20 + 0x304) == *(int *)(iVar20 + 0x300))) {
          uVar9 = *(byte *)(iVar20 + 0x1b1) & 0xfffffffb;
          *(char *)(iVar20 + 0x1b1) = (char)uVar9;
        }
        if (((uVar9 & 6) != 0) && ((int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1f) < 0)) {
          *(byte *)(iVar20 + 0x1b0) = *(byte *)(iVar20 + 0x1b0) | 8;
        }
        iVar21 = *(int *)(iVar20 + 0x1b4);
        if (*(code **)(iVar21 + 4) != (code *)0x0) {
          iVar11 = (**(code **)(iVar21 + 4))(param_1,iVar20);
          if (iVar11 != 0) goto LAB_0004cb5a;
          iVar21 = *(int *)(iVar20 + 0x1b4);
        }
        iVar11 = *(int *)(iVar20 + 0x2fc);
        bVar36 = iVar11 < 0;
        if (bVar36) {
          iVar11 = *(int *)(iVar21 + 0x40);
        }
        iVar21 = *(int *)(iVar21 + 0x4c);
        if (bVar36) {
          *(int *)(iVar20 + 0x2fc) = iVar11;
        }
        if (iVar21 << 0x1b < 0) {
          FUN_0001e588(param_1,iVar20,0,0xffffffff);
          iVar11 = (**(code **)(*(int *)(iVar20 + 0x1b4) + 0x14))(param_1,&local_a8);
          if (iVar11 == 0) {
            FUN_000393e4();
            iVar11 = FUN_0001d26c(param_1);
            if (iVar11 == 0) {
              iVar11 = FUN_0004b28c(param_1);
              if (iVar11 == 0) {
                FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
                FUN_0004c2d8(param_1,iVar20);
                goto LAB_0004d9f0;
              }
              (**(code **)(*(int *)(iVar20 + 0x1b4) + 0xc))(param_1,iVar11,0);
            }
          }
          else {
            FUN_0004c2d8(param_1,iVar20);
          }
          goto LAB_0004cb5a;
        }
        iVar11 = iVar20 + 0x128;
        bVar37 = param_1[0x678];
        *(code **)(iVar20 + 0x110) = FUN_0001cb14 + 1;
        *(byte *)(iVar20 + 0x1b3) = *(byte *)(iVar20 + 0x1b3) & 0xfe | bVar37 & 1;
        uVar19 = *(undefined4 *)(param_1 + 0x51c);
        uVar34 = *(undefined4 *)(param_1 + 0x514);
        uVar33 = *(undefined4 *)(param_1 + 0x548);
        *(code **)(iVar20 + 0x114) = FUN_0001cb14 + 1;
        *(code **)(iVar20 + 0x118) = FUN_0001cb64 + 1;
        *(code **)(iVar20 + 0x11c) = FUN_0001cb64 + 1;
        *(undefined4 *)(param_1 + 0x390) = uVar19;
        *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x5f8);
        *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x534);
        *(undefined4 *)(param_1 + 0x39c) = *(undefined4 *)(param_1 + 0x52c);
        *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x524);
        *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x600);
        *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x5e8);
        *(undefined4 *)(param_1 + 0x394) = uVar33;
        *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x5d8);
        *(undefined4 *)(param_1 + 0x38c) = uVar34;
        *(undefined4 *)(param_1 + 0x3f4) = *(undefined4 *)(param_1 + 0x518);
        *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x520);
        *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x538);
        *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x530);
        *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x5ec);
        *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_1 + 0x604);
        *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_1 + 0x54c);
        *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 0x5fc);
        *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x544);
        *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x4b8);
        *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x4e4);
        *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x4f4);
        *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x4ec);
        *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)(param_1 + 0x4b0);
        *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x5f4);
        *(undefined4 *)(param_1 + 0x40c) = *(undefined4 *)(param_1 + 0x528);
        *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_1 + 0x540);
        *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0x4b4);
        *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x4e0);
        *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x4f0);
        *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x59c);
        *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_1 + 0x4ac);
        *(undefined4 *)(param_1 + 0x420) = *(undefined4 *)(param_1 + 0x5a0);
        *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x5a4);
        *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x4e8);
        *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x5f0);
        *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)(param_1 + 0x5a8);
        iVar21 = FUN_0005631c(param_1 + 0x38c,iVar11);
        if (iVar21 == 0) {
LAB_0004cc18:
          iVar11 = 0x1b;
          iVar10 = iVar20;
          goto LAB_0004c6ac;
        }
        iVar21 = FUN_0005631c(param_1 + 0x3f4,iVar20 + 0x16c);
        if (iVar21 == 0) goto LAB_0004cc18;
        FUN_00049440(&local_b0);
        if (*(int *)(param_1 + 0x78) != 0) {
          FUN_00042e04(param_1,5,2);
        }
        uVar39 = FUN_00049488(local_b0,uStack_ac,*(undefined4 *)(*(int *)(param_1 + 0x7b8) + 0x20),
                              *(undefined4 *)(*(int *)(param_1 + 0x7b8) + 0x24));
        if (*(int *)(param_1 + 0x78) != 0) {
          FUN_00042e2c(param_1,5);
        }
        if ((int)(uint)((uint)uVar39 < 1000) <= (int)((ulonglong)uVar39 >> 0x20)) {
          local_a4 = 0;
          local_a8 = param_1;
          while (iVar10 = FUN_0001d3c0(param_1,*(undefined4 *)(param_1 + 0x7b8),&local_a8,
                                       &LAB_0004b8c4_1), iVar10 != 0) {
            FUN_0001d32c(param_1,local_a4,1);
            FUN_0004bbcc(param_1,local_a4,1);
          }
          iVar10 = 0;
          if (*(int *)(param_1 + 0x78) != 0) {
            FUN_00042e04(param_1,5,2);
            iVar10 = *(int *)(param_1 + 0x78);
          }
          iVar25 = *(int *)(param_1 + 0x7b8);
          *(uint *)(iVar25 + 0x20) = local_b0;
          *(undefined4 *)(iVar25 + 0x24) = uStack_ac;
          if (iVar10 != 0) {
            FUN_00042e2c(param_1,5);
          }
        }
        if (((param_1[0x676] < '\0') && (*(int *)(param_1 + 0x848) == 0)) ||
           (param_1[0x672] != '\0')) goto LAB_0004d8ce;
        if ((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x44) & 3) == 0) {
          if ((*(uint *)(param_1 + 0x894) & 0x28) == 0) {
LAB_0004e256:
            bVar36 = false;
LAB_0004e258:
            bVar38 = false;
          }
          else {
            bVar36 = false;
            bVar38 = false;
          }
        }
        else {
          if ((~*(ushort *)(iVar20 + 0x1b0) & 0x4040) == 0) {
            if ((*(uint *)(param_1 + 0x894) & 0x28) == 0) goto LAB_0004e256;
            bVar36 = false;
          }
          else {
            iVar10 = FUN_000393b4(*(undefined4 *)(param_1 + 0x70));
            bVar36 = false;
            if (iVar10 != 0) {
              if ((byte)param_1[0xb94] < 3) {
                bVar36 = false;
              }
              else {
                bVar36 = true;
              }
            }
            if (((*(uint *)(param_1 + 0x894) & 0x28) == 0) ||
               ((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x44) & 3) == 0)) goto LAB_0004e258;
          }
          bVar38 = true;
        }
        bVar37 = *(byte *)(iVar20 + 0x1b0) & 4;
        if (((*(byte *)(iVar20 + 0x1b0) & 4) != 0) &&
           (bVar37 = 0, (*(uint *)(param_1 + 0x8a4) & 0x28) != 0)) {
          bVar37 = (*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x44) & 3) != 0;
        }
        piVar29 = (int *)FUN_0001d234(param_1,iVar20,*(undefined4 *)(param_1 + 0x7b8));
        if (piVar29 == (int *)0x0) {
LAB_0004e25e:
          if (*(int *)(param_1 + 0x78) == 0) {
LAB_0004d8ce:
            if (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x17 < 0) {
              uVar9 = (uint)(byte)param_1[0x678];
LAB_0004d8dc:
              if ((int)(uVar9 << 0x1e) < 0) {
                *(byte *)(iVar20 + 0x1b3) = *(byte *)(iVar20 + 0x1b3) | 2;
              }
            }
          }
          else {
            local_cc = 0;
LAB_0004dee4:
            FUN_00042e2c(param_1,5);
LAB_0004deec:
            if (local_cc == 0) goto LAB_0004d8ce;
            uVar9 = (uint)(byte)param_1[0x678];
            if ((int)(uVar9 << 0x1c) < 0) {
              FUN_00020e30(param_1,"Found pending candidate for reuse and CURLOPT_PIPEWAIT is set");
              iVar21 = *(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c);
              goto joined_r0x0004e5a8;
            }
            if (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x17 < 0) goto LAB_0004d8dc;
          }
          iVar21 = FUN_0001d234(param_1,iVar20,*(undefined4 *)(param_1 + 0x7b8));
          if ((uVar7 == 0 || iVar21 == 0) || (*(uint *)(iVar21 + 4) < uVar7)) {
            if (*(int *)(param_1 + 0x78) != 0) {
              FUN_00042e2c(param_1,5);
            }
          }
          else {
            iVar21 = FUN_0001d448(param_1,iVar21);
            if (*(int *)(param_1 + 0x78) != 0) {
              FUN_00042e2c(param_1,5);
            }
            if (iVar21 == 0) {
              FUN_00020e30(param_1,"No more connections allowed to host: %zu",uVar7);
              goto LAB_0004e516;
            }
            FUN_0004bbcc(param_1,iVar21,0);
          }
          if ((uVar8 != 0) && (uVar7 = FUN_0001d204(param_1), uVar8 <= uVar7)) {
            iVar21 = FUN_0001d4c4(param_1);
            if (iVar21 == 0) {
              FUN_00020e30(param_1,"No connections available in cache");
LAB_0004e516:
              FUN_00020e30(param_1,"No connections available.");
              FUN_0004b188(param_1,iVar20);
              return 0x59;
            }
            FUN_0004bbcc(param_1,iVar21,0);
          }
          FUN_000393e4(param_1,iVar20);
          iVar11 = FUN_0001d26c(param_1);
          if (iVar11 != 0) goto LAB_0004cb5a;
          if (((*(uint *)(param_1 + 0x898) & 0x28) != 0) &&
             ((int)((uint)(byte)param_1[0x8a0] << 0x1f) < 0)) {
            FUN_00020e30(param_1,"NTLM picked AND auth done set, clear picked");
            param_1[0x898] = '\0';
            param_1[0x899] = '\0';
            param_1[0x89a] = '\0';
            param_1[0x89b] = '\0';
            param_1[0x8a0] = param_1[0x8a0] & 0xfe;
          }
          iVar10 = iVar20;
          if (((*(uint *)(param_1 + 0x8a8) & 0x28) != 0) &&
             ((int)((uint)(byte)param_1[0x8b0] << 0x1f) < 0)) {
            FUN_00020e30(param_1,"NTLM-proxy picked AND auth done set, clear picked");
            param_1[0x8a8] = '\0';
            param_1[0x8a9] = '\0';
            param_1[0x8aa] = '\0';
            param_1[0x8ab] = '\0';
            param_1[0x8b0] = param_1[0x8b0] & 0xfe;
          }
        }
        else {
          if (*piVar29 == 2) {
            pcVar17 = "can multiplex";
          }
          else {
            pcVar17 = "serially";
          }
          FUN_00020e30(param_1,"Found bundle for host: %p [%s]",piVar29,pcVar17);
          if (bVar36) {
            iVar10 = *piVar29;
            if (iVar10 != 0) {
LAB_0004dde4:
              if (iVar10 == 2) {
                iVar10 = FUN_000393b4(*(undefined4 *)(param_1 + 0x70));
                if (iVar10 == 0) {
                  FUN_00020e30(param_1,"Could multiplex, but not asked to");
                  iVar10 = *piVar29;
                  bVar36 = false;
                }
                else {
                  iVar10 = *piVar29;
                }
              }
              if (iVar10 == -1) {
                FUN_00020e30(param_1,"Can not multiplex, even if we wanted to");
                bVar36 = false;
              }
              goto LAB_0004ddf0;
            }
            if (-1 < (int)((uint)(byte)param_1[0x678] << 0x1c)) {
              FUN_00020e30(param_1,"Server doesn\'t support multiplex (yet)");
              iVar10 = *piVar29;
              bVar36 = false;
              goto LAB_0004dde4;
            }
            FUN_00020e30(param_1,"Server doesn\'t support multiplex yet, wait");
            if (*(int *)(param_1 + 0x78) == 0) {
              iVar21 = *(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c);
            }
            else {
              FUN_00042e2c(param_1,5);
              iVar21 = *(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c);
            }
joined_r0x0004e5a8:
            if ((iVar21 << 0x17 < 0) && ((int)((uint)(byte)param_1[0x678] << 0x1e) < 0)) {
              *(byte *)(iVar20 + 0x1b3) = *(byte *)(iVar20 + 0x1b3) | 2;
            }
            goto LAB_0004e516;
          }
LAB_0004ddf0:
          piVar27 = (int *)piVar29[2];
          if (piVar27 == (int *)0x0) goto LAB_0004e25e;
          local_cc = 0;
          local_dc = 0;
          do {
            iVar10 = *piVar27;
            piVar27 = (int *)piVar27[2];
            if (*(char *)(iVar10 + 0x316) == '\0') {
              if (-1 < (int)((uint)*(byte *)(iVar10 + 0x1b0) << 0x19)) {
                if ((*(int *)(iVar10 + 0x1d8) == 0) &&
                   (iVar25 = FUN_0004b7c0(iVar10,param_1), iVar25 != 0)) {
                  FUN_0004bbcc(param_1,iVar10,1);
                }
                else {
                  if (param_1[0x480] != '\0') {
                    if (*(char *)(iVar10 + 0x314) != param_1[0x480]) goto LAB_0004ded2;
                  }
                  if (*piVar29 == 2) {
                    local_d0 = *(int *)(iVar10 + 0x1d8);
                    if (!bVar36) {
                      if (local_d0 == 0) goto LAB_0004de4c;
                      goto LAB_0004ded2;
                    }
                  }
                  else {
                    if (!bVar36) {
LAB_0004de4c:
                      if (*(char *)(iVar10 + 0xac) == '\0') {
                        FUN_00020e30(param_1,"Connection #%ld is still name resolving, can\'t reuse"
                                     ,*(undefined4 *)(iVar10 + 0x38));
                        goto LAB_0004ded2;
                      }
                    }
                    local_d0 = 0;
                  }
                  iVar25 = FUN_0001cd7c(iVar10,0);
                  if (iVar25 == 0) {
                    FUN_00020e30(param_1,"Connection #%ld isn\'t open enough, can\'t reuse",
                                 *(undefined4 *)(iVar10 + 0x38));
                    local_cc = iVar21;
                  }
                  else if (*(char **)(iVar20 + 0x2ec) == (char *)0x0) {
                    if (*(int *)(iVar10 + 0x2ec) == 0) {
LAB_0004de8c:
                      if ((int)((*(uint *)(*(int *)(iVar20 + 0x1b4) + 0x4c) ^
                                *(uint *)(*(int *)(iVar10 + 0x1b4) + 0x4c)) << 0x1f) < 0) {
                        if (*(int *)(*(int *)(iVar10 + 0x1b4) + 0x48) ==
                            *(int *)(*(int *)(iVar20 + 0x1b4) + 0x44)) {
                          if ((int)((uint)*(byte *)(iVar10 + 0x1b3) << 0x1b) < 0) goto LAB_0004deae;
                        }
                      }
                      else {
LAB_0004deae:
                        if (((*(byte *)(iVar10 + 0x1b0) ^ *(byte *)(iVar20 + 0x1b0)) & 3) == 0) {
                          if ((int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1e) < 0) {
                            if ((*(char *)(iVar20 + 0x80) == *(char *)(iVar10 + 0x80)) &&
                               (*(int *)(iVar20 + 0x7c) == *(int *)(iVar10 + 0x7c))) {
                              iVar25 = curl_strequal(*(undefined4 *)(iVar20 + 0x74),
                                                     *(undefined4 *)(iVar10 + 0x74));
                              if (iVar25 != 0) {
                                iVar25 = FUN_000465f4(*(undefined4 *)(iVar20 + 0x84),
                                                      *(undefined4 *)(iVar10 + 0x84));
                                if ((iVar25 == 0) &&
                                   (iVar25 = FUN_000465f4(*(undefined4 *)(iVar20 + 0x88),
                                                          *(undefined4 *)(iVar10 + 0x88)),
                                   iVar25 == 0)) goto LAB_0004dec2;
                              }
                            }
                          }
                          else {
LAB_0004dec2:
                            if (((*(byte *)(iVar20 + 0x1b1) ^ *(byte *)(iVar10 + 0x1b1)) & 6) == 0)
                            {
                              if (-1 < (int)((uint)*(byte *)(iVar20 + 0x1b0) << 0x1f))
                              goto LAB_0004df16;
                              if ((*(char *)(iVar20 + 0xa0) == *(char *)(iVar10 + 0xa0)) &&
                                 (*(int *)(iVar20 + 0x9c) == *(int *)(iVar10 + 0x9c))) {
                                iVar25 = curl_strequal(*(undefined4 *)(iVar20 + 0x94),
                                                       *(undefined4 *)(iVar10 + 0x94));
                                if ((iVar25 != 0) &&
                                   (-1 < (int)((uint)(*(byte *)(iVar20 + 0x1b0) ^
                                                     *(byte *)(iVar10 + 0x1b0)) << 0x1c))) {
                                  if (*(byte *)(iVar20 + 0xa0) - 2 < 2) {
                                    if ((uint)*(byte *)(iVar10 + 0xa0) ==
                                        (uint)*(byte *)(iVar20 + 0xa0)) {
                                      if (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x1f < 0) {
                                        iVar25 = FUN_00056238(iVar20 + 0x16c,iVar10 + 0x16c);
                                      }
                                      else {
                                        iVar25 = FUN_00056238(iVar11,iVar10 + 0x128);
                                      }
                                      if (iVar25 != 0) goto LAB_0004df16;
                                    }
                                  }
                                  else {
LAB_0004df16:
                                    if (bVar36) {
                                      if ((*(int *)(iVar10 + 0x1d8) == 0) ||
                                         (*(int *)(**(int **)(iVar10 + 0x1cc) + 0x70) ==
                                          *(int *)(param_1 + 0x70))) goto LAB_0004df26;
                                    }
                                    else if (*(int *)(iVar10 + 0x1d8) == 0) {
LAB_0004df26:
                                      pcVar17 = *(char **)(iVar20 + 0x2f0);
                                      if ((pcVar17 == (char *)0x0) &&
                                         (*(short *)(iVar20 + 0x30c) == 0)) goto LAB_0004df5a;
                                      if (*(short *)(iVar10 + 0x30c) == *(short *)(iVar20 + 0x30c))
                                      {
                                        if (*(short *)(iVar10 + 0x2f4) == *(short *)(iVar20 + 0x2f4)
                                           ) {
                                          if (pcVar17 == (char *)0x0) {
LAB_0004df5a:
                                            if (*(int *)(*(int *)(iVar20 + 0x1b4) + 0x4c) << 0x18 <
                                                0) {
LAB_0004df66:
                                              if (*(char *)(iVar20 + 0x317) ==
                                                  *(char *)(iVar10 + 0x317)) {
                                                puVar26 = *(undefined4 **)(iVar20 + 0x1b4);
                                                if (((puVar26[0x11] & 3) != 0) &&
                                                   (0x13 < *(byte *)(iVar10 + 0x315))) {
                                                  if ((byte)param_1[0xb94] < 3) goto LAB_0004ded2;
                                                  if (0x1d < *(byte *)(iVar10 + 0x315)) {
                                                    if ((byte)param_1[0xb94] < 0x1e)
                                                    goto LAB_0004ded2;
                                                  }
                                                }
                                                if ((puVar26[0x12] & 0xc) == 0) {
LAB_0004df9e:
                                                  if (((int)(puVar26[0x13] << 0x1f) < 0) ||
                                                     ((*(byte *)(iVar20 + 0x1b0) & 9) != 1)) {
                                                    iVar25 = curl_strequal(*puVar26,**(undefined4 **
                                                                                      )(iVar10 +
                                                  0x1b4));
                                                  if (iVar25 == 0) {
                                                    if (*(int *)(*(int *)(iVar10 + 0x1b4) + 0x48) ==
                                                        *(int *)(*(int *)(iVar20 + 0x1b4) + 0x44)) {
                                                      if ((int)((uint)*(byte *)(iVar10 + 0x1b3) <<
                                                               0x1b) < 0) goto LAB_0004dfd8;
                                                    }
                                                  }
                                                  else {
LAB_0004dfd8:
                                                    uVar9 = (uint)*(byte *)(iVar20 + 0x1b1);
                                                    if ((int)(uVar9 << 0x1e) < 0) {
                                                      iVar25 = curl_strequal(*(undefined4 *)
                                                                              (iVar20 + 100),
                                                                             *(undefined4 *)
                                                                              (iVar10 + 100));
                                                      if (iVar25 == 0) goto LAB_0004ded2;
                                                      uVar9 = (uint)*(byte *)(iVar20 + 0x1b1);
                                                    }
                                                    if ((int)(uVar9 << 0x1d) < 0) {
                                                      if (*(int *)(iVar20 + 0x304) !=
                                                          *(int *)(iVar10 + 0x304))
                                                      goto LAB_0004ded2;
                                                    }
                                                    iVar25 = curl_strequal(*(undefined4 *)
                                                                            (iVar20 + 0x4c),
                                                                           *(undefined4 *)
                                                                            (iVar10 + 0x4c));
                                                    if (iVar25 != 0) {
                                                      if ((*(int *)(iVar20 + 0x300) ==
                                                           *(int *)(iVar10 + 0x300)) &&
                                                         ((-1 < *(int *)(*(int *)(iVar20 + 0x1b4) +
                                                                        0x4c) << 0x1f ||
                                                          (iVar25 = FUN_00056238(iVar11,iVar10 +
                                                  0x128), iVar25 != 0)))) goto LAB_0004e01c;
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_0004e01c:
                                                    if (bVar38) {
                                                      iVar25 = FUN_000465f4(*(undefined4 *)
                                                                             (iVar20 + 0xdc),
                                                                            *(undefined4 *)
                                                                             (iVar10 + 0xdc));
                                                      if ((iVar25 == 0) &&
                                                         (iVar25 = FUN_000465f4(*(undefined4 *)
                                                                                 (iVar20 + 0xe0),
                                                                                *(undefined4 *)
                                                                                 (iVar10 + 0xe0)),
                                                         iVar25 == 0)) goto LAB_0004e02e;
                                                      if (*(int *)(iVar10 + 0x1e4) == 0) {
                                                        local_dc = iVar10;
                                                      }
                                                    }
                                                    else if (*(int *)(iVar10 + 0x1e4) == 0) {
LAB_0004e02e:
                                                      if (bVar37 == 0) {
                                                        if (*(int *)(iVar10 + 0x1e8) == 0) {
                                                          if (!bVar38) {
                                                            if ((bVar36) && (local_d0 != 0)) {
                                                              FUN_00020e30(param_1,
                                                  "Multiplexed connection found");
                                                  }
                                                  goto LAB_0004e082;
                                                  }
                                                  iVar25 = *(int *)(iVar10 + 0x1e4);
joined_r0x0004e632:
                                                  if (iVar25 != 0) goto LAB_0004e082;
                                                  local_dc = iVar10;
                                                  }
                                                  }
                                                  else if (*(int *)(iVar10 + 0xa4) != 0) {
                                                    if (*(int *)(iVar10 + 0xa8) != 0) {
                                                      iVar25 = FUN_000465f4(*(undefined4 *)
                                                                             (iVar20 + 0xa4));
                                                      if (iVar25 == 0) {
                                                        iVar25 = FUN_000465f4(*(undefined4 *)
                                                                               (iVar20 + 0xa8),
                                                                              *(undefined4 *)
                                                                               (iVar10 + 0xa8));
                                                        if (iVar25 == 0) {
                                                          if ((!bVar38) ||
                                                             (*(int *)(iVar10 + 0x1e4) == 0)) {
                                                            iVar25 = *(int *)(iVar10 + 0x1e8);
                                                            goto joined_r0x0004e632;
                                                          }
                                                          goto LAB_0004e082;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                }
                                                else {
                                                  iVar25 = FUN_000465f4(*(undefined4 *)
                                                                         (iVar20 + 0x290),
                                                                        *(undefined4 *)
                                                                         (iVar10 + 0x290));
                                                  if (iVar25 == 0) {
                                                    iVar25 = FUN_000465f4(*(undefined4 *)
                                                                           (iVar20 + 0x294),
                                                                          *(undefined4 *)
                                                                           (iVar10 + 0x294));
                                                    if ((iVar25 == 0) &&
                                                       (*(short *)(iVar20 + 0x2e0) ==
                                                        *(short *)(iVar10 + 0x2e0))) {
                                                      puVar26 = *(undefined4 **)(iVar20 + 0x1b4);
                                                      goto LAB_0004df9e;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              iVar25 = FUN_000465f4(*(undefined4 *)(iVar20 + 0xdc),
                                                                    *(undefined4 *)(iVar10 + 0xdc));
                                              if (iVar25 == 0) {
                                                iVar25 = FUN_000465f4(*(undefined4 *)(iVar20 + 0xe0)
                                                                      ,*(undefined4 *)
                                                                        (iVar10 + 0xe0));
                                                if (iVar25 == 0) {
                                                  iVar25 = FUN_000465f4(*(undefined4 *)
                                                                         (iVar20 + 0xe8),
                                                                        *(undefined4 *)
                                                                         (iVar10 + 0xe8));
                                                  if ((iVar25 == 0) &&
                                                     (iVar25 = FUN_000465f4(*(undefined4 *)
                                                                             (iVar20 + 0xec),
                                                                            *(undefined4 *)
                                                                             (iVar10 + 0xec)),
                                                     iVar25 == 0)) goto LAB_0004df66;
                                                }
                                              }
                                            }
                                          }
                                          else if (*(char **)(iVar10 + 0x2f0) != (char *)0x0) {
                                            iVar25 = strcmp(*(char **)(iVar10 + 0x2f0),pcVar17);
                                            if (iVar25 == 0) goto LAB_0004df5a;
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
                  else if (*(char **)(iVar10 + 0x2ec) != (char *)0x0) {
                    iVar25 = strcmp(*(char **)(iVar20 + 0x2ec),*(char **)(iVar10 + 0x2ec));
                    if (iVar25 == 0) {
                      if (-1 < (int)((uint)(*(byte *)(iVar20 + 0x1b3) ^ *(byte *)(iVar10 + 0x1b3))
                                    << 0x1c)) goto LAB_0004de8c;
                    }
                  }
                }
              }
            }
LAB_0004ded2:
          } while (piVar27 != (int *)0x0);
          if (local_dc == 0) {
            if (*(int *)(param_1 + 0x78) != 0) goto LAB_0004dee4;
            goto LAB_0004deec;
          }
          iVar10 = local_dc;
LAB_0004e082:
          FUN_000393e4(param_1,iVar10);
          if (*(int *)(param_1 + 0x78) != 0) {
            FUN_00042e2c(param_1,5);
          }
          if (*(int *)(iVar20 + 0xdc) != 0) {
            (*DAT_00075874)(*(undefined4 *)(iVar10 + 0xdc));
            pcVar5 = DAT_00075874;
            *(undefined4 *)(iVar10 + 0xdc) = 0;
            (*pcVar5)(*(undefined4 *)(iVar10 + 0xe0));
            *(undefined4 *)(iVar10 + 0xe0) = 0;
            uVar19 = *(undefined4 *)(iVar20 + 0xe0);
            *(undefined4 *)(iVar10 + 0xdc) = *(undefined4 *)(iVar20 + 0xdc);
            *(undefined4 *)(iVar10 + 0xe0) = uVar19;
            *(undefined4 *)(iVar20 + 0xdc) = 0;
            *(undefined4 *)(iVar20 + 0xe0) = 0;
          }
          uVar7 = *(byte *)(iVar10 + 0x1b0) & 0xfffffffb | *(byte *)(iVar20 + 0x1b0) & 4;
          *(char *)(iVar10 + 0x1b0) = (char)uVar7;
          if ((int)(uVar7 << 0x1d) < 0) {
            (*DAT_00075874)(*(undefined4 *)(iVar10 + 0xa4));
            pcVar5 = DAT_00075874;
            *(undefined4 *)(iVar10 + 0xa4) = 0;
            (*pcVar5)(*(undefined4 *)(iVar10 + 0x84));
            pcVar5 = DAT_00075874;
            *(undefined4 *)(iVar10 + 0x84) = 0;
            (*pcVar5)(*(undefined4 *)(iVar10 + 0xa8));
            pcVar5 = DAT_00075874;
            *(undefined4 *)(iVar10 + 0xa8) = 0;
            (*pcVar5)(*(undefined4 *)(iVar10 + 0x88));
            *(undefined4 *)(iVar10 + 0x88) = 0;
            uVar19 = *(undefined4 *)(iVar20 + 0x84);
            uVar33 = *(undefined4 *)(iVar20 + 0x88);
            uVar34 = *(undefined4 *)(iVar20 + 0xa8);
            *(undefined4 *)(iVar10 + 0xa4) = *(undefined4 *)(iVar20 + 0xa4);
            *(undefined4 *)(iVar10 + 0x84) = uVar19;
            *(undefined4 *)(iVar10 + 0x88) = uVar33;
            *(undefined4 *)(iVar10 + 0xa8) = uVar34;
            *(undefined4 *)(iVar20 + 0xa4) = 0;
            *(undefined4 *)(iVar20 + 0x84) = 0;
            *(undefined4 *)(iVar20 + 0xa8) = 0;
            *(undefined4 *)(iVar20 + 0x88) = 0;
          }
          (*DAT_00075874)(*(undefined4 *)(iVar10 + 0x44));
          *(undefined4 *)(iVar10 + 0x44) = 0;
          (*DAT_00075874)(*(undefined4 *)(iVar10 + 0x5c));
          *(undefined4 *)(iVar10 + 0x5c) = 0;
          uVar19 = *(undefined4 *)(iVar20 + 0x48);
          uVar33 = *(undefined4 *)(iVar20 + 0x4c);
          uVar34 = *(undefined4 *)(iVar20 + 0x50);
          uVar28 = *(undefined4 *)(iVar20 + 0x304);
          *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(iVar20 + 0x44);
          *(undefined4 *)(iVar10 + 0x48) = uVar19;
          *(undefined4 *)(iVar10 + 0x4c) = uVar33;
          *(undefined4 *)(iVar10 + 0x50) = uVar34;
          uVar19 = *(undefined4 *)(iVar20 + 0x60);
          uVar33 = *(undefined4 *)(iVar20 + 100);
          uVar34 = *(undefined4 *)(iVar20 + 0x68);
          uVar35 = *(undefined4 *)(iVar20 + 0x300);
          *(undefined4 *)(iVar20 + 0x44) = 0;
          *(undefined4 *)(iVar20 + 0x48) = 0;
          *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)(iVar20 + 0x5c);
          *(undefined4 *)(iVar10 + 0x60) = uVar19;
          *(undefined4 *)(iVar10 + 100) = uVar33;
          *(undefined4 *)(iVar10 + 0x68) = uVar34;
          *(undefined4 *)(iVar20 + 0x5c) = 0;
          pcVar5 = DAT_00075874;
          *(undefined4 *)(iVar10 + 0x300) = uVar35;
          *(undefined4 *)(iVar10 + 0x304) = uVar28;
          (*pcVar5)(*(undefined4 *)(iVar10 + 0x54));
          *(undefined4 *)(iVar10 + 0x54) = 0;
          bVar37 = *(byte *)(iVar10 + 0x1b0);
          *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar20 + 0x54);
          *(undefined4 *)(iVar20 + 0x54) = 0;
          *(byte *)(iVar10 + 0x1b0) = bVar37 | 0x80;
          FUN_0004b188(param_1,iVar20);
          if ((int)((uint)*(byte *)(iVar10 + 0x1b0) << 0x1a) < 0) {
            pcVar17 = "proxy";
          }
          else {
            pcVar17 = "host";
          }
          if (*(int *)(iVar10 + 0x74) == 0) {
            if (*(int *)(iVar10 + 0x94) == 0) {
              uVar19 = *(undefined4 *)(iVar10 + 0x50);
            }
            else {
              uVar19 = *(undefined4 *)(iVar10 + 0x98);
            }
          }
          else {
            uVar19 = *(undefined4 *)(iVar10 + 0x78);
          }
          FUN_00020e30(param_1,"Re-using existing connection #%ld with %s %s",
                       *(undefined4 *)(iVar10 + 0x38),pcVar17,uVar19);
        }
        FUN_0004c2d8(param_1,iVar10);
        iVar11 = FUN_0004b28c(param_1);
        iVar20 = iVar10;
        if (iVar11 != 0) goto LAB_0004cb5a;
        uVar19 = *(undefined4 *)(param_1 + 0x194);
        bVar37 = *(byte *)(iVar10 + 0x1b0);
        *(undefined4 *)(iVar10 + 0x1dc) = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 *)(iVar10 + 0x1e0) = uVar19;
        if (*(char *)(iVar10 + 0x1b0) < '\0') {
          *param_2 = '\0';
          goto LAB_0004d9e2;
        }
        pcVar17 = *(char **)(iVar10 + 0x2ec);
        if (pcVar17 == (char *)0x0) {
          pcVar17 = *(char **)(iVar10 + 0x74);
          if ((pcVar17 != (char *)0x0) && (iVar21 = strncmp("localhost/",pcVar17,10), iVar21 == 0))
          {
            pcVar17 = pcVar17 + 9;
            goto LAB_0004d9a4;
          }
          uVar7 = bVar37 & 0x20;
          if ((bVar37 & 0x20) == 0) {
            local_b0 = uVar7;
            uVar39 = FUN_0001debc(param_1,uVar7,1);
            if ((int)((uint)*(byte *)(iVar10 + 0x1b1) << 0x1e) < 0) {
              iVar21 = iVar10 + 0x5c;
            }
            else {
              iVar21 = iVar10 + 0x44;
            }
            uVar19 = *(undefined4 *)(iVar10 + 0x304);
            if ((*(byte *)(iVar10 + 0x1b1) & 4) == 0) {
              uVar19 = *(undefined4 *)(iVar10 + 0x300);
            }
            uVar33 = *(undefined4 *)(iVar21 + 8);
            *(undefined4 *)(iVar10 + 0x2fc) = uVar19;
            iVar11 = (*DAT_0007587c)(uVar33);
            *(int *)(iVar10 + 0x54) = iVar11;
            if (iVar11 == 0) goto LAB_0004cc18;
            iVar11 = FUN_0002c914(param_1,iVar11,*(undefined4 *)(iVar10 + 0x2fc),&local_b0,uVar39);
            *(uint *)(iVar10 + 0x3c) = local_b0;
            if (iVar11 == 1) goto LAB_0004e3c8;
            if (iVar11 == -2) {
              uVar19 = *(undefined4 *)(iVar21 + 0xc);
              iVar11 = 0x1c;
              FUN_00049440(&local_a8);
              FUN_00049488(local_a8,local_a4,*(undefined4 *)(param_1 + 0x718),
                           *(undefined4 *)(param_1 + 0x71c));
              FUN_00020dc4(param_1,"Failed to resolve host \'%s\' with timeout after %ld ms",uVar19)
              ;
              goto LAB_0004c6ac;
            }
            if (local_b0 == 0) {
              iVar11 = 6;
              FUN_00020dc4(param_1,"Could not resolve host: %s",*(undefined4 *)(iVar21 + 0xc));
              goto LAB_0004c6ac;
            }
          }
          else {
            local_a8 = (char *)0x0;
            uVar39 = FUN_0001debc(param_1,0,1);
            if ((int)((uint)*(byte *)(iVar10 + 0x1b0) << 0x1e) < 0) {
              iVar21 = iVar10 + 0x6c;
            }
            else {
              iVar21 = iVar10 + 0x8c;
            }
            iVar11 = (*DAT_0007587c)(*(undefined4 *)(iVar21 + 8));
            *(int *)(iVar10 + 0x54) = iVar11;
            if (iVar11 == 0) goto LAB_0004cc18;
            iVar11 = FUN_0002c914(param_1,iVar11,*(undefined4 *)(iVar10 + 0x2fc),&local_a8,uVar39);
            *(char **)(iVar10 + 0x3c) = local_a8;
            if (iVar11 == 1) {
LAB_0004e3c8:
              *param_2 = '\x01';
            }
            else {
              if (iVar11 == -2) {
                iVar11 = 0x1c;
                goto LAB_0004c6ac;
              }
              if (local_a8 == (char *)0x0) {
                iVar11 = 5;
                FUN_00020dc4(param_1,"Couldn\'t resolve proxy \'%s\'",*(undefined4 *)(iVar21 + 0xc))
                ;
                goto LAB_0004c6ac;
              }
            }
          }
        }
        else {
LAB_0004d9a4:
          *(undefined1 *)(iVar10 + 0x313) = 6;
          local_a8 = (char *)((uint)local_a8 & 0xffffff00);
          piVar29 = (int *)(*DAT_00075880)(1,0xc);
          if (piVar29 == (int *)0x0) goto LAB_0004cc18;
          iVar21 = FUN_00020bc8(pcVar17,&local_a8,(*(byte *)(iVar10 + 0x1b3) & 0xf) >> 3);
          *piVar29 = iVar21;
          if (iVar21 == 0) {
            if (((uint)local_a8 & 0xff) != 0) {
              FUN_00020dc4(param_1,"Unix socket path too long: \'%s\'",pcVar17);
            }
            (*DAT_00075874)(piVar29);
            if ((char)local_a8 == '\0') {
              iVar11 = 0x1b;
            }
            else {
              iVar11 = 6;
            }
            goto LAB_0004c6ac;
          }
          piVar29[2] = piVar29[2] + 1;
          *(int **)(iVar10 + 0x3c) = piVar29;
        }
LAB_0004d9e2:
        iVar11 = FUN_0001cfa8(param_1);
        if (iVar11 != 0) goto LAB_0004cb5a;
LAB_0004d9f0:
        if (1 < *(uint *)(iVar10 + 0x1d8)) {
          *param_3 = 1;
          return 0;
        }
        if (*param_2 != '\0') {
          return 0;
        }
        iVar11 = FUN_0004c250(param_1,param_3);
        iVar20 = iVar10;
      }
      if (iVar11 == 0x59) {
        return 0x59;
      }
      iVar10 = iVar20;
      if (iVar11 == 0) {
        return 0;
      }
      goto LAB_0004c6ac;
    }
  }
LAB_0004cb5a:
  iVar10 = iVar20;
  if (iVar11 == 0x59) {
    return 0x59;
  }
LAB_0004c6ac:
  FUN_000393c0(param_1);
  FUN_0001d32c(param_1,iVar10,1);
  FUN_0004bbcc(param_1,iVar10,1);
  return iVar11;
  while( true ) {
    __s = __s + 1;
    uVar9 = (uint)*__s;
    if (uVar9 == 0) break;
LAB_0004dabe:
    uVar24 = uVar9 - 0x30;
    if (0x19 < (uVar9 & 0xffffffdf) - 0x41) {
      bVar38 = 8 < uVar24;
      bVar36 = uVar24 == 9;
      if (9 < uVar24) {
        bVar38 = uVar9 != 0x2d;
        bVar36 = uVar9 == 0x2e;
      }
      if (uVar9 != 0x7e && (uVar9 != 0x5f && (bVar38 && !bVar36))) goto LAB_0004dafa;
    }
  }
LAB_0004d4ae:
  FUN_00020e30(param_1,"Invalid IPv6 address format");
LAB_0004d092:
  pcVar17 = strchr((char *)__s,0x3a);
  if (pcVar17 != (char *)0x0) {
    local_a8 = (char *)0x0;
    *pcVar17 = '\0';
    if (pcVar17[1] != '\0') {
      uVar9 = strtol(pcVar17 + 1,&local_a8,10);
      if (((local_a8 != (char *)0x0) && (*local_a8 != '\0')) || (0xffff < uVar9)) {
        iVar11 = 0x31;
        FUN_00020dc4(param_1,"No valid port number in connect to host string (%s)",pcVar17 + 1);
        (*DAT_00075874)(pbVar16);
        goto LAB_0004c6ac;
      }
      goto LAB_0004d0ae;
    }
  }
  uVar9 = 0xffffffff;
LAB_0004d0ae:
  pcVar17 = (char *)(*DAT_0007587c)(pbVar23);
  if (pcVar17 == (char *)0x0) {
    iVar11 = 0x1b;
    (*DAT_00075874)(pbVar16);
    goto LAB_0004c6ac;
  }
  (*DAT_00075874)(pbVar16);
  if (*pcVar17 == '\0') {
    *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfd;
    (*DAT_00075874)(pcVar17);
    if (uVar9 == 0xffffffff) {
LAB_0004ca70:
      *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfb;
      puVar26 = (undefined4 *)puVar26[1];
      if (puVar26 == (undefined4 *)0x0) goto LAB_0004ca88;
      goto LAB_0004c9f8;
    }
  }
  else {
    *(char **)(iVar20 + 0x5c) = pcVar17;
    *(char **)(iVar20 + 100) = pcVar17;
    *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) | 2;
    FUN_00020e30(param_1,"Connecting to hostname: %s",pcVar17);
    if (uVar9 == 0xffffffff) {
      *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) & 0xfb;
      goto LAB_0004ca92;
    }
  }
  *(uint *)(iVar20 + 0x304) = uVar9;
  *(byte *)(iVar20 + 0x1b1) = *(byte *)(iVar20 + 0x1b1) | 4;
  FUN_00020e30(param_1,"Connecting to port: %d",uVar9);
  goto LAB_0004ca92;
LAB_0004dafa:
  if (*__s != 0x5d) goto LAB_0004d4ae;
  *__s = 0;
  __s = __s + 1;
  goto LAB_0004d092;
}
