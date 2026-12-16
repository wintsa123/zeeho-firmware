// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_dict_set、avio_open2、av_dict_free、av_opt_get，使用字符串 "seekable"，并访问全局量 LAB_000420a8，根据条件分支处理。
// 名称：FUN_00041fd4
// 地址：0x41fd4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00041fd4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  size_t sVar9;
  undefined1 *puVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  double dVar18;
  longlong lVar19;
  undefined8 uVar20;
  int local_448c;
  uint local_4480;
  int local_4474;
  undefined4 local_4460;
  undefined8 local_4450;
  int local_443c;
  char *local_4438;
  undefined4 uStack_4434;
  undefined1 auStack_4430 [4];
  undefined4 local_442c;
  undefined4 uStack_4428;
  undefined4 uStack_4424;
  undefined4 uStack_4420;
  undefined1 auStack_441c [212];
  undefined4 uStack_4348;
  undefined1 auStack_4344 [4092];
  int local_3348 [1024];
  undefined1 auStack_2348 [4096];
  int local_1348;
  short local_1344;
  char local_1338 [4080];
  int local_348;
  int local_344;
  short local_33e;
  undefined1 auStack_33c [4];
  char acStack_338 [64];
  char acStack_2f8 [64];
  char acStack_2b8 [64];
  char acStack_278 [64];
  int iStack_238;
  int iStack_234;
  undefined1 auStack_230 [516];

  uStack_4428 = 0;
  local_442c = 0;
  uStack_4424 = 0;
  uStack_4420 = 0;
  uStack_4348 = 0;
  local_443c = param_4;
  memset(auStack_4344,0,0xffc);
  uStack_4434 = 0;
  if (param_4 == 0) {
    local_1348 = param_4;
    av_dict_set(&local_1348,"seekable","0",0);
    av_dict_set(&local_1348,"user-agent",*(undefined4 *)(param_1 + 0x34),0);
    av_dict_set(&local_1348,"cookies",*(undefined4 *)(param_1 + 0x38),0);
    av_dict_set(&local_1348,"headers",*(undefined4 *)(param_1 + 0x3c),0);
    local_4474 = avio_open2(&local_443c,param_2,1,*(undefined4 *)(param_1 + 0x30),&local_1348);
    av_dict_free(&local_1348);
    if (local_4474 < 0) {
      return local_4474;
    }
    bVar2 = true;
    param_4 = local_443c;
  }
  else {
    bVar2 = false;
    local_4474 = 0;
  }
  iVar6 = av_opt_get(param_4,"location",1,&uStack_4434);
  local_4460 = param_2;
  if (-1 < iVar6) {
    local_4460 = uStack_4434;
  }
  iVar6 = FUN_0002f020(local_443c,local_3348,0x1000);
  if (0 < iVar6) {
    piVar15 = (int *)((int)local_3348 + iVar6);
    do {
      piVar15 = (int *)((int)piVar15 + -1);
      iVar6 = av_isspace(*(undefined1 *)piVar15);
      if (iVar6 == 0) break;
      *(undefined1 *)piVar15 = 0;
    } while (piVar15 != local_3348);
  }
  if ((local_3348[0] != 0x54584523) || (local_3348[1] != 0x55334d)) {
    local_4474 = -0x41444e49;
LAB_000420a8:
    av_free(uStack_4434);
    if (bVar2) {
LAB_00042238:
      avio_close(local_443c);
    }
    return local_4474;
  }
  bVar5 = false;
  if (param_3 != 0) {
    if (0 < *(int *)(param_3 + 0x110c)) {
      iVar6 = 0;
      piVar15 = (int *)(param_3 + 0x1110);
      do {
        iVar16 = iVar6 * 4;
        av_freep(*(int *)(*piVar15 + iVar6 * 4) + 0x1c);
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        av_freep(*(int *)(*piVar15 + iVar1) + 0x18);
        av_freep(*piVar15 + iVar16);
      } while (iVar6 < *(int *)(param_3 + 0x110c));
    }
    av_freep(param_3 + 0x1110);
    *(undefined4 *)(param_3 + 0x110c) = 0;
    *(undefined4 *)(param_3 + 0x10f4) = 0;
    *(undefined4 *)(param_3 + 0x10f8) = 0;
  }
  lVar19 = 0xff;
  local_4450 = 0;
  bVar4 = false;
  local_4480 = 0;
  uVar20 = 0;
  local_448c = param_3;
  bVar3 = false;
LAB_0004219c:
  iVar6 = avio_feof(local_443c);
  if (iVar6 == 0) {
    do {
      iVar6 = FUN_0002f020(local_443c,local_3348,0x1000);
      if (0 < iVar6) {
        piVar15 = (int *)(iVar6 + (int)local_3348);
        do {
          piVar15 = (int *)((int)piVar15 + -1);
          iVar6 = av_isspace(*(undefined1 *)piVar15);
          if (iVar6 == 0) break;
          *(undefined1 *)piVar15 = 0;
        } while (piVar15 != local_3348);
      }
      iVar6 = av_strstart(local_3348,"#EXT-X-STREAM-INF:",&local_4438);
      if (iVar6 == 0) goto LAB_000422c0;
      bVar3 = true;
      pvVar7 = memset(auStack_441c,0,0xd4);
      FUN_000a4360(local_4438,&LAB_00041604_1,pvVar7);
      iVar6 = avio_feof(local_443c);
      if (iVar6 != 0) break;
    } while( true );
  }
  if (local_448c == 0) goto LAB_000420a8;
  uVar20 = av_gettime_relative();
  *(undefined8 *)(local_448c + 0x1128) = uVar20;
  av_free(uStack_4434);
  if (!bVar2) {
    return local_4474;
  }
  goto LAB_00042238;
LAB_000422c0:
  iVar6 = av_strstart(local_3348,"#EXT-X-KEY:",&local_4438);
  if (iVar6 != 0) {
    memset(&local_1348,0,0x102d);
    FUN_000a4360(local_4438,&LAB_00041598_1,&local_1348);
    if ((local_348 == 0x2d534541) && (local_344 == 0x383231)) {
      local_4480 = 0;
    }
    else {
      local_4480 = 1;
    }
    local_4480 = local_4480 ^ 1;
    if ((local_33e == 0x7830) || (local_33e == 0x5830)) {
      FUN_000a40a0(&local_442c,auStack_33c);
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    av_strlcpy(&uStack_4348,&local_1348,0x1000);
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-MEDIA:",&local_4438);
  if (iVar6 != 0) {
    memset(&local_1348,0,0x1318);
    FUN_000a4360(local_4438,&LAB_00041480_1,&local_1348);
    if ((local_1348 == 0x49445541) && (local_1344 == 0x4f)) {
      uVar17 = 1;
    }
    else {
      if ((local_1348 != 0x45444956) || (local_1344 != 0x4f)) goto LAB_0004219c;
      uVar17 = 0;
    }
    puVar8 = (undefined4 *)av_mallocz(0xcc);
    if (puVar8 != (undefined4 *)0x0) {
      pcVar11 = (char *)(puVar8 + 0x12);
      av_dynarray_add(param_1 + 0x14,param_1 + 0x10,puVar8);
      *puVar8 = uVar17;
      strcpy((char *)(puVar8 + 2),acStack_338);
      strcpy(pcVar11,acStack_2f8);
      strcpy((char *)(puVar8 + 0x22),acStack_278);
      if (local_1338[0] != '\0') {
        iVar6 = av_mallocz(0x2188);
        if (iVar6 == 0) {
          puVar8[1] = 0;
        }
        else {
          av_init_packet();
          *(undefined4 *)(iVar6 + 0x10b8) = 0;
          FUN_0009c140(iVar6,0x1000,local_4460,local_1338);
          *(undefined8 *)(iVar6 + 0x2170) = 0x8000000000000000;
          *(undefined4 *)(iVar6 + 0x2140) = 0xffffffff;
          *(undefined8 *)(iVar6 + 0x2148) = 0x8000000000000000;
          av_dynarray_add(param_1 + 0xc,param_1 + 8,iVar6);
          puVar8[1] = iVar6;
          av_dynarray_add(iVar6 + 0x2184,iVar6 + 0x2180,puVar8);
        }
      }
      if ((acStack_2b8[0] != '\0') && (sVar9 = strlen(pcVar11), sVar9 < 0x3d)) {
        *(undefined1 *)((int)puVar8 + sVar9 + 0x48) = 0x2c;
        strncpy(pcVar11 + sVar9 + 1,acStack_2b8,0x3e - sVar9);
      }
      if (iStack_238 == 0x534559) {
        puVar8[0x32] = puVar8[0x32] | 1;
      }
      if (iStack_234 == 0x534559) {
        puVar8[0x32] = puVar8[0x32] | 0x40;
      }
      puVar10 = auStack_230;
      while (pcVar11 = (char *)av_strtok(puVar10,&DAT_000b2adc,auStack_4430), pcVar11 != (char *)0x0
            ) {
        iVar6 = strcmp(pcVar11,"public.accessibility.describes-music-and-sound");
        if (iVar6 == 0) {
          puVar8[0x32] = puVar8[0x32] | 0x80;
        }
        else {
          iVar6 = strcmp(pcVar11,"public.accessibility.describes-video");
          if (iVar6 == 0) {
            puVar8[0x32] = puVar8[0x32] | 0x100;
          }
        }
        puVar10 = (undefined1 *)0x0;
      }
    }
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-TARGETDURATION:",&local_4438);
  if (iVar6 != 0) {
    if (local_448c == 0) {
      iVar6 = FUN_00041c2c(param_1,0,local_4460);
      if (iVar6 == 0) goto LAB_00042822;
      local_448c = *(int *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 0x3fffffff) * 4);
    }
    local_4474 = 0;
    lVar12 = strtol(local_4438,(char **)0x0,10);
    *(long *)(local_448c + 0x1100) = lVar12 * 1000000;
    *(long *)(local_448c + 0x1104) = lVar12 * 1000000 >> 0x1f;
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-MEDIA-SEQUENCE:",&local_4438);
  if (iVar6 != 0) {
    if (local_448c == 0) {
      iVar6 = FUN_00041c2c(param_1,0,local_4460);
      if (iVar6 == 0) goto LAB_00042822;
      local_448c = *(int *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 0x3fffffff) * 4);
    }
    local_4474 = 0;
    lVar12 = strtol(local_4438,(char **)0x0,10);
    *(long *)(local_448c + 0x1108) = lVar12;
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-PLAYLIST-TYPE:",&local_4438);
  if (iVar6 != 0) {
    if (local_448c == 0) {
      iVar6 = FUN_00041c2c(param_1,0,local_4460);
      if (iVar6 == 0) goto LAB_00042822;
      local_448c = *(int *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 0x3fffffff) * 4);
    }
    pcVar11 = local_4438;
    iVar6 = strcmp(local_4438,"EVENT");
    if (iVar6 == 0) {
      *(undefined4 *)(local_448c + 0x10f8) = 1;
      local_4474 = 0;
    }
    else {
      iVar6 = strcmp(pcVar11,"VOD");
      if (iVar6 == 0) {
        *(undefined4 *)(local_448c + 0x10f8) = 2;
        local_4474 = 0;
      }
      else {
        local_4474 = 0;
      }
    }
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-ENDLIST",&local_4438);
  if (iVar6 != 0) {
    if (local_448c != 0) {
      *(undefined4 *)(local_448c + 0x10f4) = 1;
    }
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXTINF:",&local_4438);
  if (iVar6 != 0) {
    dVar18 = strtod(local_4438,(char **)0x0);
    bVar4 = true;
    uVar20 = FUN_000adc20(SUB84(dVar18 * 1000000.0,0),(int)((ulonglong)(dVar18 * 1000000.0) >> 0x20)
                         );
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,"#EXT-X-BYTERANGE:",&local_4438);
  if (iVar6 != 0) {
    lVar12 = strtol(local_4438,(char **)0x0,10);
    local_4438 = strchr(local_4438,0x40);
    lVar19 = VectorShiftRight(CONCAT44(lVar12,lVar12),0x20);
    if (local_4438 != (char *)0x0) {
      lVar12 = strtol(local_4438 + 1,(char **)0x0,10);
      local_4450 = VectorShiftRight(CONCAT44(lVar12,lVar12),0x20);
    }
    goto LAB_0004219c;
  }
  iVar6 = av_strstart(local_3348,&DAT_000b4c28,0);
  if ((iVar6 != 0) || ((char)local_3348[0] == '\0')) goto LAB_0004219c;
  if ((!bVar3) || (iVar6 = FUN_00041c2c(param_1,auStack_441c,local_3348,local_4460), iVar6 != 0)) {
    if (!bVar4) {
      bVar3 = bVar4;
      goto LAB_0004219c;
    }
    if (local_448c == 0) {
      iVar6 = FUN_00041c2c(param_1,0,local_4460);
      if (iVar6 == 0) goto LAB_00042822;
      local_448c = *(int *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 0x3fffffff) * 4);
    }
    puVar13 = (undefined8 *)av_malloc(0x38);
    if (puVar13 != (undefined8 *)0x0) {
      *puVar13 = uVar20;
      *(uint *)(puVar13 + 4) = local_4480;
      if (bVar5) {
        *(undefined4 *)((int)puVar13 + 0x24) = local_442c;
        *(undefined4 *)(puVar13 + 5) = uStack_4428;
        *(undefined4 *)((int)puVar13 + 0x2c) = uStack_4424;
        *(undefined4 *)(puVar13 + 6) = uStack_4420;
      }
      else {
        uVar14 = *(int *)(local_448c + 0x1108) + *(int *)(local_448c + 0x110c);
        *(undefined8 *)((int)puVar13 + 0x24) = 0;
        *(undefined8 *)((int)puVar13 + 0x2c) = 0;
        *(uint *)(puVar13 + 6) =
             uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
      }
      if (local_4480 == 0) {
        *(undefined4 *)((int)puVar13 + 0x1c) = 0;
      }
      else {
        FUN_0009c140(auStack_2348,0x1000,local_4460,&uStack_4348);
        iVar6 = av_strdup(auStack_2348);
        *(int *)((int)puVar13 + 0x1c) = iVar6;
        if (iVar6 == 0) {
          local_4474 = -0xc;
          av_free(puVar13);
          goto LAB_000420a8;
        }
      }
      FUN_0009c140(auStack_2348,0x1000,local_4460,local_3348);
      iVar6 = av_strdup(auStack_2348);
      *(int *)(puVar13 + 3) = iVar6;
      if (iVar6 == 0) {
        local_4474 = -0xc;
        av_free(*(undefined4 *)((int)puVar13 + 0x1c));
        av_free(puVar13);
        goto LAB_000420a8;
      }
      av_dynarray_add(local_448c + 0x1110,local_448c + 0x110c,puVar13);
      puVar13[2] = lVar19;
      if (lVar19 < 0) {
        bVar3 = false;
        *(undefined4 *)(puVar13 + 1) = 0;
        local_4450 = 0;
        *(undefined4 *)((int)puVar13 + 0xc) = 0;
        bVar4 = false;
      }
      else {
        bVar3 = false;
        bVar4 = false;
        *(undefined4 *)(puVar13 + 1) = (undefined4)local_4450;
        *(undefined4 *)((int)puVar13 + 0xc) = local_4450._4_4_;
        local_4450 = VectorAdd(local_4450,lVar19,8);
        lVar19 = 0xff;
      }
      goto LAB_0004219c;
    }
  }
LAB_00042822:
  local_4474 = -0xc;
  goto LAB_000420a8;
}
