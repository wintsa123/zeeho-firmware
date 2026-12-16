// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001ad830、FUN_00196590、FUN_001a5c68、FUN_0019e524、FUN_0019534c，使用字符串 "HEAD"，并访问全局量 DAT_003624e0，按多分支选择处理路径。
// 名称：FUN_001a6a20
// 地址：0x1a6a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_001a6a20(int *param_1,undefined1 *param_2)

{
  char cVar1;
  code *pcVar2;
  byte bVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  char *pcVar25;
  undefined4 *puVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  char *local_7c;
  int local_70;
  char *local_6c;
  char *local_64;
  undefined *local_60;
  char *local_5c;
  char *local_58;
  char *local_50;
  char *local_4c;
  int local_38;
  undefined1 local_34 [4];
  undefined4 uStack_30;
  undefined1 local_2c;

  iVar18 = *param_1;
  iVar11 = param_1[0x27];
  iVar15 = param_1[0x24];
  pcVar12 = *(char **)(iVar18 + 0xe50);
  pcVar23 = *(char **)(iVar18 + 0xe54);
  iVar21 = *(int *)(iVar18 + 0x7fc);
  local_34 = (undefined1  [4])0x0;
  uStack_30 = 0;
  local_2c = 0;
  *param_2 = 1;
  if (iVar15 != 5) {
    if (0x13 < param_1[0x61]) {
      return 1;
    }
    if (param_1[0xe9] == 3) {
      param_1[0x61] = 0x14;
      return 1;
    }
  }
  piVar8 = *(int **)(iVar18 + 0x128);
  if (-1 < (int)((uint)*(byte *)(iVar18 + 0xe64) << 0x1e)) {
    (*DAT_003624e0)(*(undefined4 *)(iVar18 + 0xbe0));
    iVar15 = (*DAT_003624e8)(param_1[0x27]);
    *(int *)(iVar18 + 0xbe0) = iVar15;
    if (iVar15 == 0) {
      return 0x1b;
    }
    *(int *)(iVar18 + 0xbe4) = param_1[0x40];
  }
  pcVar25 = *(char **)(iVar18 + 0x918);
  if (((*(uint *)(param_1[0x9c] + 0x40) & 7) == 0) ||
     (-1 < (int)((uint)*(byte *)(iVar18 + 0xa6f) << 0x1f))) {
    if (pcVar25 == (char *)0x0) {
      if (*(char *)(iVar18 + 0xa6e) < '\0') {
        pcVar25 = "HEAD";
      }
      else {
        switch(iVar21) {
        case 2:
        case 3:
        case 4:
          pcVar25 = "POST";
          break;
        case 5:
          pcVar25 = "PUT";
          break;
        case 6:
          pcVar25 = "HEAD";
          break;
        case 7:
          pcVar25 = "OPTIONS";
          break;
        default:
          pcVar25 = "GET";
        }
      }
    }
  }
  else {
    iVar21 = 5;
    if (pcVar25 == (char *)0x0) {
      iVar21 = 5;
      if (*(char *)(iVar18 + 0xa6e) < '\0') {
        pcVar25 = "HEAD";
      }
      else {
        pcVar25 = "PUT";
      }
    }
  }
  iVar15 = FUN_001ad830(param_1,"User-Agent");
  if (iVar15 != 0) {
    (*DAT_003624e0)(param_1[0xa5]);
    param_1[0xa5] = 0;
  }
  pcVar19 = pcVar12;
  if (pcVar23 == (char *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else if (*pcVar23 == '\0') {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)FUN_00196590("%s?%s",pcVar12,pcVar23);
    pcVar19 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      return 0x1b;
    }
  }
  iVar15 = FUN_001a5c68(param_1,pcVar25,pcVar19,0);
  (*DAT_003624e0)(pcVar4);
  if (iVar15 != 0) {
    return iVar15;
  }
  if ((((*(byte *)(iVar18 + 0xc78) & 3) == 2) || ((*(byte *)(iVar18 + 0xc88) & 3) == 2)) &&
     (iVar21 != 1 && iVar21 != 6)) {
    *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) | 1;
  }
  else {
    *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xfe;
  }
  (*DAT_003624e0)(param_1[0xa9]);
  iVar15 = *(int *)(iVar18 + 0xa7c);
  param_1[0xa9] = 0;
  if ((iVar15 == 0) || (iVar15 = FUN_001ad830(param_1,"Referer"), iVar15 != 0)) {
    param_1[0xa9] = 0;
  }
  else {
    iVar15 = FUN_00196590("Referer: %s\r\n",*(undefined4 *)(iVar18 + 0xa7c));
    param_1[0xa9] = iVar15;
    if (iVar15 == 0) {
      return 0x1b;
    }
  }
  if ((*(int *)(iVar18 + 0x910) == 0) || (iVar15 = FUN_001ad830(param_1,"Cookie"), iVar15 != 0)) {
    local_70 = 0;
  }
  else {
    local_70 = *(int *)(iVar18 + 0x910);
  }
  iVar15 = FUN_001ad830(param_1,"Accept-Encoding");
  if (iVar15 == 0) {
    iVar15 = param_1[0xa6];
    if (*(int *)(iVar18 + 0x924) == 0) goto LAB_001a6bb8;
    (*DAT_003624e0)(iVar15);
    param_1[0xa6] = 0;
    iVar15 = FUN_00196590("Accept-Encoding: %s\r\n",*(undefined4 *)(iVar18 + 0x924));
    param_1[0xa6] = iVar15;
    if (iVar15 == 0) {
      return 0x1b;
    }
  }
  else {
    iVar15 = param_1[0xa6];
LAB_001a6bb8:
    (*DAT_003624e0)(iVar15);
    param_1[0xa6] = 0;
  }
  if (iVar21 == 3) {
    piVar7 = piVar8 + 8;
    FUN_0019e524(piVar7);
    iVar15 = FUN_0019534c(iVar18,piVar7,*(undefined4 *)(iVar18 + 0x660),
                          *(undefined4 *)(iVar18 + 0xe24));
    if (iVar15 != 0) {
      return iVar15;
    }
    *piVar8 = (int)piVar7;
    if (piVar7 != (int *)0x0) goto LAB_001a6bd8;
  }
  else if (iVar21 == 4) {
    *piVar8 = iVar18 + 0x668;
LAB_001a6bd8:
    iVar15 = FUN_001ad830(param_1,"Content-Type");
    iVar9 = *piVar8;
    *(uint *)(iVar9 + 0x48) = *(uint *)(iVar9 + 0x48) | 2;
    if (iVar15 == 0) {
      if (*(int *)(iVar9 + 0xc) == 4) {
        pcVar19 = "multipart/form-data";
      }
      else {
        pcVar19 = (char *)0x0;
      }
    }
    else {
      pcVar19 = (char *)(iVar15 + 0xd);
      cVar1 = *(char *)(iVar15 + 0xd);
      while (cVar1 == ' ') {
        pcVar19 = pcVar19 + 1;
        cVar1 = *pcVar19;
      }
    }
    FUN_0019e9c8(iVar9,*(undefined4 *)(iVar18 + 0x658),0);
    iVar15 = FUN_0019ee60(*piVar8,pcVar19,0,1);
    FUN_0019e9c8(*piVar8,0);
    if (iVar15 != 0) {
      return iVar15;
    }
    iVar15 = FUN_0019ec80(*piVar8);
    if (iVar15 != 0) {
      return iVar15;
    }
    uVar29 = FUN_0019ec90(*piVar8);
    *(undefined8 *)(piVar8 + 2) = uVar29;
  }
  else {
    *piVar8 = 0;
  }
  iVar15 = FUN_001ad830(param_1,"Transfer-Encoding");
  if (iVar15 == 0) {
    if ((*(uint *)(param_1[0x9c] + 0x40) & 3) == 0) {
LAB_001a6fa4:
      *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) & 0xbf;
    }
    else {
      if ((1 < iVar21 - 3U) || (-1 < piVar8[3])) {
        bVar3 = *(byte *)(iVar18 + 0xa6f) & 1;
        if (iVar21 == 2) {
          bVar3 = 1;
        }
        if ((bVar3 == 0) || (*(int *)(iVar18 + 0xe1c) != -1 || *(int *)(iVar18 + 0xe18) != -1))
        goto LAB_001a6fa4;
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f)) {
        if ((*(int *)(iVar18 + 0xde8) == 10) ||
           (iVar15 = FUN_001a5910(*(undefined4 *)(iVar18 + 0x800),param_1 + 0x61), iVar15 == 0)) {
          FUN_001a9238(iVar18,"Chunky upload is not supported by HTTP 1.0");
          return 0x19;
        }
        if (param_1[0x61] < 0x14) {
          *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) | 0x40;
        }
      }
    }
    if ((int)((uint)*(byte *)(iVar18 + 0x564) << 0x19) < 0) {
      local_6c = "Transfer-Encoding: chunked\r\n";
    }
    else {
      local_6c = "";
    }
  }
  else {
    bVar3 = FUN_001a6544(iVar15,"Transfer-Encoding:","chunked");
    *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) & 0xbf | (bVar3 & 1) << 6;
    local_6c = "";
  }
  (*DAT_003624e0)(param_1[0xaa]);
  param_1[0xaa] = 0;
  pcVar19 = (char *)FUN_001ad830(param_1,&DAT_002cf3c0);
  if ((pcVar19 == (char *)0x0) ||
     (((int)((uint)*(byte *)(iVar18 + 0xe64) << 0x1e) < 0 &&
      (iVar15 = FUN_001af000(*(undefined4 *)(iVar18 + 0xbe0),param_1[0x27]), iVar15 == 0)))) {
    iVar15 = param_1[0x40];
    if (((*(int *)(param_1[0x9d] + 0x40) << 0x1e < 0) && (iVar15 == 0x1bb)) ||
       ((*(int *)(param_1[0x9d] + 0x40) << 0x1f < 0 && (iVar15 == 0x50)))) {
      if ((int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1d) < 0) {
        pcVar19 = "[";
        pcVar4 = "]";
      }
      else {
        pcVar19 = "";
        pcVar4 = "";
      }
      iVar15 = FUN_00196590("Host: %s%s%s\r\n",pcVar19,iVar11,pcVar4);
      param_1[0xaa] = iVar15;
    }
    else {
      if ((int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1d) < 0) {
        pcVar19 = "[";
        pcVar4 = "]";
      }
      else {
        pcVar19 = "";
        pcVar4 = "";
      }
      iVar15 = FUN_00196590("Host: %s%s%s:%d\r\n",pcVar19,iVar11,pcVar4,iVar15);
      param_1[0xaa] = iVar15;
    }
joined_r0x001a6ed4:
    if (iVar15 == 0) {
      return 0x1b;
    }
  }
  else {
    pcVar4 = (char *)FUN_001a59f0(pcVar19);
    if (pcVar4 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar4 == '\0') {
      (*DAT_003624e0)();
    }
    else {
      if (*pcVar4 == '[') {
        sVar5 = strlen(pcVar4);
        memmove(pcVar4,pcVar4 + 1,sVar5 - 1);
        pcVar6 = strchr(pcVar4,0x5d);
      }
      else {
        pcVar6 = strchr(pcVar4,0x3a);
      }
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      (*DAT_003624e0)(param_1[0xab]);
      param_1[0xab] = (int)pcVar4;
    }
    iVar15 = strcmp("Host:",pcVar19);
    if (iVar15 != 0) {
      iVar15 = FUN_00196590("Host:%s\r\n",pcVar19 + 5);
      param_1[0xaa] = iVar15;
      goto joined_r0x001a6ed4;
    }
    param_1[0xaa] = 0;
  }
  if ((*(ushort *)(param_1 + 0x95) & 0x8040) == 0x40) {
    iVar15 = FUN_001b32dc(*(undefined4 *)(iVar18 + 0xe34));
    if (iVar15 == 0) {
      return 0x1b;
    }
    if (((((param_1[0x28] != param_1[0x27]) &&
          (iVar9 = FUN_001b3868(iVar15,5,param_1[0x27],0), iVar9 != 0)) ||
         (iVar9 = FUN_001b3868(iVar15,9,0), iVar9 != 0)) ||
        ((iVar9 = FUN_001af000(&DAT_002d07a8,*(undefined4 *)(iVar18 + 0xe38)), iVar9 != 0 &&
         ((iVar9 = FUN_001b3868(iVar15,2,0), iVar9 != 0 ||
          (iVar9 = FUN_001b3868(iVar15,3,0,0), iVar9 != 0)))))) ||
       (iVar9 = FUN_001b33b0(iVar15,0,iVar18 + 0x9f8), iVar9 != 0)) {
      FUN_001b32d4(iVar15);
      return 0x1b;
    }
    FUN_001b32d4(iVar15);
    iVar15 = FUN_001af000(&DAT_002d07b0,*(undefined4 *)(iVar18 + 0xe38));
    if (iVar15 == 0) goto LAB_001a6da8;
    if (((int)((uint)*(byte *)(iVar18 + 0xa70) << 0x1c) < 0) &&
       ((pcVar19 = strstr(pcVar12,";type="), pcVar19 == (char *)0x0 ||
        (((pcVar19[6] != '\0' && (pcVar19[7] == '\0')) &&
         ((iVar15 = FUN_001aefe0(pcVar19[6]), iVar15 != 0x44 &&
          ((iVar15 != 0x49 && (iVar15 != 0x41)))))))))) {
      if ((**(char **)(iVar18 + 0xe50) == '\0') &&
         (sVar5 = strlen(pcVar12), pcVar12[sVar5 - 1] != '/')) {
        puVar26 = (undefined4 *)((int)local_34 + 1);
        local_34[0] = 0x2f;
      }
      else {
        puVar26 = (undefined4 *)local_34;
      }
      if ((*(byte *)(iVar18 + 0xa6d) & 8) == 0) {
        uVar14 = 0x69;
      }
      else {
        uVar14 = 0x61;
      }
      FUN_00195738(puVar26,8,";type=%c",uVar14);
    }
    bVar28 = (param_1[0x95] & 0x80100U) == 0x100;
  }
  else {
LAB_001a6da8:
    bVar28 = false;
  }
  iVar15 = FUN_001ad830(param_1,"Accept");
  pcVar19 = (char *)0x0;
  if (iVar15 == 0) {
    pcVar19 = "Accept: */*\r\n";
  }
  piVar8[6] = (int)pcVar19;
  if (iVar21 == 5 || iVar21 == 2) {
    puVar13 = (uint *)(iVar18 + 0xe00);
    uVar10 = *puVar13;
    iVar15 = *(int *)(iVar18 + 0xe04);
    if (uVar10 != 0 || iVar15 != 0) {
      if (iVar15 < 0) {
        *puVar13 = 0;
        *(undefined4 *)(iVar18 + 0xe04) = 0;
      }
      else {
        bVar3 = *(byte *)(iVar18 + 0xe64) & 2;
        if ((*(byte *)(iVar18 + 0xe64) & 2) == 0) {
          if (param_1[0xb2] == 0) {
LAB_001a793c:
            iVar9 = 0;
            uVar16 = 0;
            do {
              uVar20 = *(uint *)(iVar18 + 0x8c0);
              uVar22 = uVar10 - uVar16;
              iVar24 = (iVar15 - iVar9) - (uint)(uVar10 < uVar16);
              iVar15 = (int)uVar20 >> 0x1f;
              if ((int)((iVar15 - iVar24) - (uint)(uVar20 < uVar22)) < 0 ==
                  (SBORROW4(iVar15,iVar24) != SBORROW4(iVar15 - iVar24,(uint)(uVar20 < uVar22)))) {
                uVar20 = FUN_0019c0d4(uVar22,iVar24);
              }
              uVar10 = (**(code **)(iVar18 + 0xe24))
                                 (*(undefined4 *)(iVar18 + 0xbd0),1,uVar20,
                                  *(undefined4 *)(iVar18 + 0xe28));
              bVar27 = CARRY4(uVar16,uVar10);
              uVar16 = uVar16 + uVar10;
              iVar9 = iVar9 + (uint)bVar27;
              if (uVar10 == 0 || uVar20 < uVar10) {
                FUN_001a9238(iVar18,"Could only read %lld bytes from the input",uVar16,iVar9);
                return 0x1a;
              }
              uVar10 = *puVar13;
              iVar15 = *(int *)(iVar18 + 0xe04);
            } while ((int)((iVar9 - iVar15) - (uint)(uVar16 < uVar10)) < 0 !=
                     (SBORROW4(iVar9,iVar15) != SBORROW4(iVar9 - iVar15,(uint)(uVar16 < uVar10))));
          }
          else {
            FUN_0019a704(iVar18,1);
            iVar15 = (*(code *)param_1[0xb2])
                               (param_1[0xb3],(code *)param_1[0xb2],*puVar13,
                                *(undefined4 *)(iVar18 + 0xe04),bVar3);
            FUN_0019a704(iVar18,bVar3);
            if (iVar15 != 0) {
              if (iVar15 != 2) {
                FUN_001a9238(iVar18,"Could not seek stream");
                return 0x1a;
              }
              uVar10 = *puVar13;
              iVar15 = *(int *)(iVar18 + 0xe04);
              goto LAB_001a793c;
            }
          }
          uVar10 = *(uint *)(iVar18 + 0xe18);
          if ((int)(uint)(uVar10 == 0) <= *(int *)(iVar18 + 0xe1c)) {
            uVar16 = uVar10 - *puVar13;
            iVar15 = (*(int *)(iVar18 + 0xe1c) - *(int *)(iVar18 + 0xe04)) -
                     (uint)(uVar10 < *puVar13);
            *(uint *)(iVar18 + 0xe18) = uVar16;
            *(int *)(iVar18 + 0xe1c) = iVar15;
            if (iVar15 < (int)(uint)(uVar16 == 0)) {
              FUN_001a9238(iVar18,"File already completely uploaded");
              return 0x12;
            }
          }
        }
      }
    }
  }
  if ((int)((uint)*(byte *)(iVar18 + 0xe65) << 0x1e) < 0) {
    if ((iVar21 == 6 || iVar21 == 1) && (iVar15 = FUN_001ad830(param_1,"Range"), iVar15 == 0)) {
      (*DAT_003624e0)(param_1[0xa8]);
      iVar15 = FUN_00196590("Range: bytes=%s\r\n",*(undefined4 *)(iVar18 + 0xdf8));
      param_1[0xa8] = iVar15;
    }
    else if ((iVar21 == 5 || iVar21 == 2) &&
            (iVar15 = FUN_001ad830(param_1,"Content-Range"), iVar15 == 0)) {
      (*DAT_003624e0)(param_1[0xa8]);
      if (*(int *)(iVar18 + 0x654) < 0) {
        iVar15 = *(int *)(iVar18 + 0xe18);
        iVar15 = FUN_00196590("Content-Range: bytes 0-%lld/%lld\r\n",iVar15,iVar15 + -1,
                              *(int *)(iVar18 + 0xe1c) + -1 + (uint)(iVar15 != 0),iVar15,
                              *(int *)(iVar18 + 0xe1c));
        param_1[0xa8] = iVar15;
      }
      else {
        uVar10 = *(uint *)(iVar18 + 0xe18);
        uVar16 = *(uint *)(iVar18 + 0xe00);
        if (uVar16 == 0 && *(int *)(iVar18 + 0xe04) == 0) {
          iVar15 = FUN_00196590("Content-Range: bytes %s/%lld\r\n",*(undefined4 *)(iVar18 + 0xdf8),
                                uVar10,*(int *)(iVar18 + 0xe1c));
          param_1[0xa8] = iVar15;
        }
        else {
          iVar15 = uVar16 + uVar10;
          iVar9 = *(int *)(iVar18 + 0xe1c) + *(int *)(iVar18 + 0xe04) + (uint)CARRY4(uVar16,uVar10);
          iVar15 = FUN_00196590("Content-Range: bytes %s%lld/%lld\r\n",
                                *(undefined4 *)(iVar18 + 0xdf8),iVar15 + -1,
                                iVar9 + -1 + (uint)(iVar15 != 0),iVar15,iVar9);
          param_1[0xa8] = iVar15;
        }
      }
      if (iVar15 == 0) {
        return 0x1b;
      }
    }
  }
  if (*(int *)(iVar18 + 0xde8) == 10) {
    local_60 = &DAT_002adfd0;
  }
  else {
    iVar15 = FUN_001a5910(*(undefined4 *)(iVar18 + 0x800),param_1 + 0x61);
    if (iVar15 == 0) {
      local_60 = &DAT_002adfd0;
    }
    else {
      local_60 = &DAT_002cf34c;
    }
  }
  local_38 = (*DAT_003624ec)(1,0xc);
  if (local_38 == 0) {
    return 0x1b;
  }
  iVar15 = FUN_001a63d4(&local_38,"%s ",pcVar25);
  if (iVar15 != 0) {
    return iVar15;
  }
  if (*(char **)(iVar18 + 0x9ec) != (char *)0x0) {
    pcVar23 = (char *)0x0;
    pcVar12 = *(char **)(iVar18 + 0x9ec);
  }
  if ((*(ushort *)(param_1 + 0x95) & 0x8040) == 0x40) {
    pcVar23 = *(char **)(iVar18 + 0x9f8);
    sVar5 = strlen(pcVar23);
    iVar15 = FUN_001a6304(&local_38,pcVar23,sVar5);
    (*DAT_003624e0)(*(undefined4 *)(iVar18 + 0x9f8));
    *(undefined4 *)(iVar18 + 0x9f8) = 0;
LAB_001a70a6:
    if (iVar15 != 0) {
      return iVar15;
    }
  }
  else {
    if (bVar28) {
      iVar15 = FUN_001a63d4(&local_38,"ftp://%s:%s@%s",param_1[0x5c],param_1[0x5d],pcVar12 + 6);
      goto LAB_001a70a6;
    }
    sVar5 = strlen(pcVar12);
    iVar15 = FUN_001a6304(&local_38,pcVar12,sVar5);
    if (iVar15 != 0) {
      return iVar15;
    }
    if (pcVar23 != (char *)0x0) {
      iVar15 = FUN_001a63d4(&local_38,&DAT_002d08d4,pcVar23);
      goto LAB_001a70a6;
    }
  }
  pcVar23 = (char *)param_1[0xaa];
  if (pcVar23 == (char *)0x0) {
    pcVar23 = "";
  }
  local_7c = (char *)param_1[0xa4];
  if (local_7c == (char *)0x0) {
    local_7c = "";
  }
  local_64 = (char *)param_1[0xa7];
  if (local_64 == (char *)0x0) {
    local_64 = "";
  }
  if ((int)((uint)*(byte *)(iVar18 + 0xe65) << 0x1e) < 0) {
    local_58 = (char *)param_1[0xa8];
    if (local_58 == (char *)0x0) {
      local_58 = "";
    }
  }
  else {
    local_58 = "";
  }
  if (*(char **)(iVar18 + 0x998) == (char *)0x0) {
    local_50 = "";
  }
  else if (**(char **)(iVar18 + 0x998) == '\0') {
    local_50 = "";
  }
  else {
    local_50 = (char *)param_1[0xa5];
    if (local_50 == (char *)0x0) {
      local_50 = "";
    }
  }
  local_5c = (char *)piVar8[6];
  if (local_5c == (char *)0x0) {
    local_5c = "";
  }
  pcVar12 = (char *)param_1[0xad];
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "";
  }
  if (*(char **)(iVar18 + 0x924) == (char *)0x0) {
    local_4c = "";
  }
  else if (**(char **)(iVar18 + 0x924) == '\0') {
    local_4c = "";
  }
  else {
    local_4c = (char *)param_1[0xa6];
    if (local_4c == (char *)0x0) {
      local_4c = "";
    }
  }
  if (*(int *)(iVar18 + 0xa7c) == 0) {
    pcVar25 = "";
  }
  else {
    pcVar25 = (char *)param_1[0xa9];
    if (pcVar25 == (char *)0x0) {
      pcVar25 = "";
    }
  }
  if (((*(ushort *)(param_1 + 0x95) & 0x8040) == 0x40) &&
     (iVar15 = FUN_001a59a4(param_1,"Proxy-Connection"), iVar15 == 0)) {
    pcVar19 = "Proxy-Connection: Keep-Alive\r\n";
  }
  else {
    pcVar19 = "";
  }
  iVar15 = FUN_001a63d4(&local_38,"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s%s",local_34,local_60,pcVar23
                        ,local_7c,local_64,local_58,local_50,local_5c,pcVar12,local_4c,pcVar25,
                        pcVar19,local_6c,"");
  (*DAT_003624e0)(param_1[0xa7]);
  pcVar2 = DAT_003624e0;
  param_1[0xa7] = 0;
  (*pcVar2)(param_1[0xa4]);
  param_1[0xa4] = 0;
  (*DAT_003624e0)(0);
  if (iVar15 != 0) {
    return iVar15;
  }
  if (((-1 < *(int *)(param_1[0x9c] + 0x44) << 0x1f) && (param_1[0x61] != 0x14)) &&
     (*(int *)(iVar18 + 0x800) == 3)) {
    return 1;
  }
  if ((*(int *)(iVar18 + 0xa8c) == 0) || (-1 < (int)((uint)*(byte *)(iVar18 + 0xe65) << 0x19))) {
LAB_001a720a:
    if (local_70 != 0) {
LAB_001a720e:
      iVar11 = FUN_001a63d4(&local_38,"Cookie: ");
      if (iVar11 != 0) {
        return iVar11;
      }
      pcVar12 = "";
      iVar11 = 0;
LAB_001a722a:
      iVar15 = FUN_001a63d4(&local_38,"%s%s",pcVar12,local_70,pcVar23);
      if (iVar15 == 0 && iVar11 != -1) goto LAB_001a724a;
      goto LAB_001a725a;
    }
  }
  else {
    FUN_001afde8(iVar18,2);
    iVar15 = param_1[0xab];
    if (param_1[0xab] == 0) {
      iVar15 = iVar11;
    }
    piVar7 = (int *)FUN_001a4ba4(*(undefined4 *)(iVar18 + 0xa8c),iVar15,
                                 *(undefined4 *)(iVar18 + 0xe50),
                                 (*(uint *)(param_1[0x9c] + 0x40) & 3) >> 1);
    FUN_001afe10(iVar18,2);
    if (piVar7 == (int *)0x0) goto LAB_001a720a;
    iVar11 = 0;
    piVar17 = piVar7;
    do {
      pcVar12 = (char *)piVar17[2];
      pcVar25 = "; ";
      if (pcVar12 != (char *)0x0) {
        if (iVar11 == 0) {
          iVar15 = FUN_001a63d4(&local_38,"Cookie: ",&DAT_002d06f8);
          if (iVar15 == 0) {
            pcVar12 = (char *)piVar17[2];
            pcVar25 = "";
            goto LAB_001a7b0e;
          }
        }
        else {
LAB_001a7b0e:
          iVar11 = iVar11 + 1;
          iVar15 = FUN_001a63d4(&local_38,"%s%s=%s",pcVar25,piVar17[1],pcVar12);
          pcVar23 = pcVar12;
          if (iVar15 == 0) goto LAB_001a7b20;
        }
        FUN_001a4e9c(piVar7);
        goto LAB_001a725a;
      }
LAB_001a7b20:
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
    FUN_001a4e9c(piVar7);
    if (local_70 != 0) {
      if (iVar11 == 0) goto LAB_001a720e;
      pcVar12 = "; ";
      goto LAB_001a722a;
    }
    if (iVar11 == 0) goto LAB_001a7260;
LAB_001a724a:
    iVar15 = FUN_001a6304(&local_38,"\r\n",2);
LAB_001a725a:
    if (iVar15 != 0) {
      return iVar15;
    }
  }
LAB_001a7260:
  iVar11 = FUN_001a6934(param_1,local_38);
  if (iVar11 != 0) {
    return iVar11;
  }
  uVar29 = FUN_001a6660(param_1,0,local_38);
  if ((int)uVar29 != 0) {
    return (int)uVar29;
  }
  piVar8[4] = 0;
  FUN_001a3200(iVar18,(int)((ulonglong)uVar29 >> 0x20),0xffffffff,0xffffffff);
  switch(iVar21) {
  case 2:
    if ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) < 0) {
      uVar10 = 0;
      uVar16 = 0;
      if (-1 < (int)((uint)*(byte *)(iVar18 + 0x564) << 0x19)) goto LAB_001a7c7a;
    }
    else {
      uVar10 = *(uint *)(iVar18 + 0xe18);
      uVar16 = *(uint *)(iVar18 + 0xe1c);
      if (((uVar16 != 0xffffffff || uVar10 != 0xffffffff) &&
          (-1 < (int)((uint)*(byte *)(iVar18 + 0x564) << 0x19))) &&
         (iVar11 = FUN_001ad830(param_1,"Content-Length"), iVar11 == 0)) {
LAB_001a7c7a:
        iVar11 = FUN_001a63d4(&local_38,"Content-Length: %lld\r\n",uVar10,uVar16);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
    }
    iVar11 = FUN_001ad830(param_1,"Content-Type");
    if ((iVar11 == 0) &&
       (iVar11 = FUN_001a63d4(&local_38,"Content-Type: application/x-www-form-urlencoded\r\n"),
       iVar11 != 0)) {
      return iVar11;
    }
    iVar11 = FUN_001ad830(param_1,"Expect");
    if (iVar11 == 0) {
      bVar28 = uVar16 == 0;
      if (uVar16 == 0) {
        bVar28 = uVar10 < 0x401;
      }
      if (bVar28) {
        *(byte *)(iVar18 + 0xe65) = *(byte *)(iVar18 + 0xe65) & 0xfe;
      }
      else {
        iVar11 = FUN_000eb4b4(iVar18,param_1,local_38);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
    }
    else {
      bVar3 = FUN_001a6544(iVar11,"Expect:","100-continue");
      *(byte *)(iVar18 + 0xe65) = *(byte *)(iVar18 + 0xe65) & 0xfe | bVar3 & 1;
    }
    if (*(int *)(iVar18 + 0x5a4) == 0) {
      uVar29 = FUN_001a6304(&local_38,"\r\n",2);
      if ((int)uVar29 != 0) {
        return (int)uVar29;
      }
      if (((int)((uint)*(byte *)(iVar18 + 0x564) << 0x19) < 0) &&
         ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) < 0)) {
        iVar11 = FUN_001a6304(&local_38,"0\r\n\r\n",5);
        goto joined_r0x001a7f10;
      }
      if (*(int *)(iVar18 + 0xe1c) != 0 || *(int *)(iVar18 + 0xe18) != 0) {
        if (uVar10 == 0 && uVar16 == 0) {
          uVar22 = 0xffffffff;
          uVar20 = 0xffffffff;
        }
        else {
          uVar22 = uVar10;
          uVar20 = uVar16;
        }
        FUN_001a3200(iVar18,(int)((ulonglong)uVar29 >> 0x20),uVar22,uVar20);
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f)) {
          uVar20 = 0;
          piVar8[2] = uVar10;
          piVar8[3] = uVar16;
          piVar8[4] = (int)(piVar8 + 4);
          goto LAB_001a74cc;
        }
      }
LAB_001a74c8:
      uVar20 = 0;
    }
    else {
      if (((param_1[0x61] == 0x14) || ((int)((uint)*(byte *)(iVar18 + 0xe65) << 0x1f) < 0)) ||
         ((int)(uint)(uVar10 < 0x10000) <= (int)uVar16)) {
        piVar8[4] = *(int *)(iVar18 + 0x5a4);
        piVar8[2] = uVar10;
        piVar8[3] = uVar16;
        piVar8[0x68] = 2;
        *(undefined1 **)(iVar18 + 0xe24) = &LAB_001a5548_1;
        *(int **)(iVar18 + 0xe28) = param_1;
        FUN_001a3200(iVar18,&LAB_001a5548_1,uVar10,uVar16);
        iVar11 = FUN_001a6304(&local_38,"\r\n",2);
joined_r0x001a7f10:
        if (iVar11 != 0) {
          return iVar11;
        }
        goto LAB_001a74c8;
      }
      iVar11 = FUN_001a6304(&local_38,"\r\n",2);
      if (iVar11 != 0) {
        return iVar11;
      }
      if ((int)((uint)*(byte *)(iVar18 + 0x564) << 0x19) < 0) {
        if (uVar10 == 0 && uVar16 == 0) {
          uVar20 = uVar10;
LAB_001a7cc0:
          uVar29 = FUN_001a6304(&local_38,"0\r\n\r\n",5);
        }
        else {
          uVar29 = FUN_001a63d4(&local_38,&DAT_002d09c0,uVar10);
          if ((int)uVar29 == 0) {
            uVar29 = FUN_001a6304(&local_38,*(undefined4 *)(iVar18 + 0x5a4),uVar10);
            uVar20 = uVar10 + 2;
            if (((int)uVar29 == 0) && (uVar29 = FUN_001a6304(&local_38,"\r\n",2), (int)uVar29 == 0))
            goto LAB_001a7cc0;
          }
          else {
            uVar20 = 0;
          }
        }
        uVar20 = uVar20 + 5;
      }
      else {
        uVar29 = FUN_001a6304(&local_38,*(undefined4 *)(iVar18 + 0x5a4),uVar10);
        uVar20 = uVar10;
      }
      if ((int)uVar29 != 0) {
        return (int)uVar29;
      }
      FUN_001a3200(iVar18,(int)((ulonglong)uVar29 >> 0x20),uVar10,uVar16);
    }
LAB_001a74cc:
    iVar11 = FUN_001a6174(&local_38,param_1,iVar18 + 0xe80,uVar20,0);
    if (iVar11 != 0) {
      FUN_001a9238(iVar18,"Failed sending HTTP POST request");
      return iVar11;
    }
    FUN_001aeeb8(iVar18,0,0xffffffff,0xffffffff,1,-(uint)(piVar8[4] == 0));
    goto LAB_001a7374;
  case 3:
  case 4:
    if ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) < 0) {
      iVar11 = FUN_001a63d4(&local_38,"Content-Length: 0\r\n\r\n");
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_001a6174(&local_38,param_1,iVar18 + 0xe80,0,0);
      if (iVar11 != 0) {
        FUN_001a9238(iVar18,"Failed sending POST request");
        return iVar11;
      }
      uVar10 = 0;
      FUN_001aeeb8(iVar18,0,0xffffffff,0xffffffff,1,0xffffffff);
      uVar16 = 0;
      goto LAB_001a7374;
    }
    uVar10 = piVar8[2];
    uVar16 = piVar8[3];
    *(uint *)(iVar18 + 0xe18) = uVar10;
    *(uint *)(iVar18 + 0xe1c) = uVar16;
    if (((uVar16 != 0xffffffff || uVar10 != 0xffffffff) &&
        (-1 < (int)((uint)*(byte *)(iVar18 + 0x564) << 0x19))) &&
       ((iVar11 = FUN_001ad830(param_1,"Content-Length"), iVar11 == 0 &&
        (iVar11 = FUN_001a63d4(&local_38,"Content-Length: %lld\r\n",uVar10,uVar16), iVar11 != 0))))
    {
      return iVar11;
    }
    for (puVar26 = *(undefined4 **)(*piVar8 + 0x28); puVar26 != (undefined4 *)0x0;
        puVar26 = (undefined4 *)puVar26[1]) {
      iVar11 = FUN_001a63d4(&local_38,"%s\r\n",*puVar26);
      if (iVar11 != 0) {
        return iVar11;
      }
    }
    iVar11 = FUN_001ad830(param_1,"Expect");
    if (iVar11 == 0) {
      bVar28 = uVar16 == 0;
      if (uVar16 == 0) {
        bVar28 = uVar10 < 0x401;
      }
      if (bVar28) {
        *(byte *)(iVar18 + 0xe65) = *(byte *)(iVar18 + 0xe65) & 0xfe;
      }
      else {
        iVar11 = FUN_000eb4b4(iVar18,param_1,local_38);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
    }
    else {
      bVar3 = FUN_001a6544(iVar11,"Expect:","100-continue");
      *(byte *)(iVar18 + 0xe65) = *(byte *)(iVar18 + 0xe65) & 0xfe | bVar3 & 1;
    }
    uVar29 = FUN_001a6304(&local_38,"\r\n",2);
    if ((int)uVar29 != 0) {
      return (int)uVar29;
    }
    FUN_001a3200(iVar18,(int)((ulonglong)uVar29 >> 0x20),uVar10,uVar16);
    iVar11 = *piVar8;
    *(code **)(iVar18 + 0xe24) = FUN_0019ec78 + 1;
    *(int *)(iVar18 + 0xe28) = iVar11;
    piVar8[0x68] = 2;
    iVar11 = FUN_001a6174(&local_38,param_1,iVar18 + 0xe80,0,0);
    if (iVar11 != 0) {
      FUN_001a9238(iVar18,"Failed sending POST request");
      return iVar11;
    }
    break;
  case 5:
    if ((int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) < 0) {
      if ((-1 < (int)((uint)*(byte *)(iVar18 + 0x564) << 0x19)) &&
         (iVar11 = FUN_001a63d4(&local_38,"Content-Length: %lld\r\n",0,0), iVar11 != 0)) {
        return iVar11;
      }
LAB_001a7c5c:
      uVar10 = 0;
      uVar16 = 0;
    }
    else {
      uVar10 = *(uint *)(iVar18 + 0xe18);
      uVar16 = *(uint *)(iVar18 + 0xe1c);
      if (uVar16 != 0xffffffff || uVar10 != 0xffffffff) {
        if (((-1 < (int)((uint)*(byte *)(iVar18 + 0x564) << 0x19)) &&
            (iVar11 = FUN_001ad830(param_1,"Content-Length"), iVar11 == 0)) &&
           (iVar11 = FUN_001a63d4(&local_38,"Content-Length: %lld\r\n",uVar10,uVar16), iVar11 != 0))
        {
          return iVar11;
        }
        if (uVar10 == 0 && uVar16 == 0) goto LAB_001a7c5c;
      }
      iVar11 = FUN_000eb4b4(iVar18,param_1,local_38);
      if (iVar11 != 0) {
        return iVar11;
      }
    }
    uVar29 = FUN_001a6304(&local_38,"\r\n",2);
    if ((int)uVar29 != 0) {
      return (int)uVar29;
    }
    FUN_001a3200(iVar18,(int)((ulonglong)uVar29 >> 0x20),uVar10,uVar16);
    iVar11 = FUN_001a6174(&local_38,param_1,iVar18 + 0xe80,0,0);
    if (iVar11 != 0) {
      FUN_001a9238(iVar18,"Failed sending PUT request");
      return iVar11;
    }
    break;
  default:
    iVar11 = FUN_001a6304(&local_38,"\r\n",2);
    if (iVar11 != 0) {
      return iVar11;
    }
    iVar11 = FUN_001a6174(&local_38,param_1,iVar18 + 0xe80,0,0);
    if (iVar11 != 0) {
      FUN_001a9238(iVar18,"Failed sending HTTP request");
      return iVar11;
    }
    uVar10 = 0;
    uVar16 = 0;
    FUN_001aeeb8(iVar18,0,0xffffffff,0xffffffff,1,0xffffffff);
    goto LAB_001a7374;
  }
  if (uVar10 == 0 && uVar16 == 0) {
    uVar14 = 0xffffffff;
  }
  else {
    uVar14 = 0;
  }
  FUN_001aeeb8(iVar18,0,0xffffffff,0xffffffff,1,uVar14);
LAB_001a7374:
  if (*(int *)(iVar18 + 0xa0) == 0 && *(int *)(iVar18 + 0xa4) == 0) {
    iVar11 = 0;
  }
  else {
    FUN_001a31c0(iVar18);
    iVar11 = FUN_001a3234(param_1);
    uVar20 = *(uint *)(iVar18 + 0xa0);
    iVar15 = *(int *)(iVar18 + 0xa4);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0x2a;
    }
    if ((int)((iVar15 - uVar16) - (uint)(uVar20 < uVar10)) < 0 ==
        (SBORROW4(iVar15,uVar16) != SBORROW4(iVar15 - uVar16,(uint)(uVar20 < uVar10)))) {
      FUN_001a9198(iVar18,"upload completely sent off: %lld out of %lld bytes\n",uVar20,iVar15,
                   uVar10,uVar16);
      *(undefined4 *)(iVar18 + 0xfc) = 0;
      *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) | 4;
      *(uint *)(iVar18 + 0x114) = *(uint *)(iVar18 + 0x114) & 0xfffffffd;
      thunk_FUN_00197f84(iVar18,0);
    }
  }
  if ((param_1[0x61] == 0x14) && ((int)((uint)*(byte *)(iVar18 + 0x564) << 0x19) < 0)) {
    *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) & 0xbf;
  }
  return iVar11;
}
