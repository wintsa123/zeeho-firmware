// 功能：内部函数：中止执行流程或报告断言失败；调用 block、av_url_split、strchr、av_log、av_strlcpy，使用字符串 "Detected librtmp style URL parameters, these …"，并访问全局量 LAB_00083c62，按多分支选择处理路径。
// 名称：FUN_00083a88
// 地址：0x83a88
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00085148) */
/* WARNING: Removing unreachable block (ram,0x00085154) */
/* WARNING: Removing unreachable block (ram,0x000855ac) */
/* WARNING: Removing unreachable block (ram,0x000855b6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00083a88(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  char cVar19;
  uint uVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 uVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  uint in_fpscr;
  undefined8 uVar28;
  longlong lVar29;
  undefined4 *local_5f60;
  undefined4 *local_5f40;
  undefined1 *local_5f38;
  uint local_5f2c;
  int local_5f0c;
  undefined4 local_5f08;
  uint *local_5f04;
  int iStack_5f00;
  short local_5efc;
  char cStack_5efa;
  uint *local_5ef8 [8];
  uint *local_5ed8 [9];
  char acStack_5eb4 [100];
  undefined1 auStack_5e50 [256];
  uint *local_5d50 [64];
  uint local_5c50;
  undefined4 local_5c4c;
  int local_5c48;
  short local_5c44;
  char acStack_5c42 [1014];
  char acStack_584c [1024];
  undefined4 local_544c;
  uint *puStack_5448;
  undefined4 uStack_5444;
  undefined4 uStack_5440;
  undefined4 local_543c;
  uint *puStack_5438;
  int local_5434;
  undefined4 uStack_5430;
  uint *puStack_542c;
  undefined1 auStack_4e6c [31];
  undefined1 uStack_4e4d;
  undefined4 local_4e4c;
  int iStack_4e48;
  undefined4 local_4e44;
  uint *puStack_4e40;
  uint *local_4e3c;
  int iStack_4e38;
  uint *local_4e34;
  uint *puStack_4e30;
  int local_4e2c;
  uint *puStack_4e28;
  undefined4 local_4e24;
  uint *puStack_4e20;
  undefined4 local_4e1c;
  uint *puStack_4e18;
  undefined1 auStack_486c [31];
  undefined1 uStack_484d;
  undefined4 uStack_484c;
  undefined1 auStack_4848 [2048];
  undefined4 local_4048;
  undefined4 local_4044;
  uint local_4040 [3];
  uint *local_4034;
  int local_4030;
  undefined1 auStack_3a67 [27];
  uint auStack_3a4c [3718];

  iVar26 = *(int *)(param_1 + 8);
  local_5f08 = 0;
  if (0 < *(int *)(iVar26 + 0x114)) {
    *(undefined4 *)(iVar26 + 0x110) = 1;
  }
  uVar14 = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(iVar26 + 0x20) = (uint)((param_3 & 2) == 0);
  av_url_split(&iStack_5f00,8,acStack_5eb4,100,auStack_5e50,0x100,&local_5f0c,&local_5c4c,0x400,
               uVar14);
  pcVar2 = strchr((char *)&local_5c4c,0x20);
  if (pcVar2 != (char *)0x0) {
    av_log(param_1,0x18,
           "Detected librtmp style URL parameters, these aren\'t supported by the libavformat internal RTMP handler currently enabled. See the documentation for the correct way to pass parameters.\n"
          );
    *pcVar2 = '\0';
  }
  if ((acStack_5eb4[0] != '\0') && (pcVar2 = strchr(acStack_5eb4,0x3a), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
    av_strlcpy(iVar26 + 0x128,acStack_5eb4,0x32);
    av_strlcpy(iVar26 + 0x15a,pcVar2 + 1,0x32);
  }
  if ((*(int *)(iVar26 + 0x110) != 0) && ((iStack_5f00 != 0x706d7472 || ((char)local_5efc != '\0')))
     ) {
    av_log(param_1,0x10,"rtmp_listen not available for %s\n",&iStack_5f00);
    return 0xffffffea;
  }
  if ((iStack_5f00 == 0x706d7472) && (local_5efc == 0x74)) {
LAB_00083c62:
    FUN_0009c038(auStack_4848,0x800,"ffrtmphttp",0,auStack_5e50,local_5f0c,0);
  }
  else {
    if ((iStack_5f00 == 0x706d7472) && ((local_5efc == 0x7374 && (cStack_5efa == '\0')))) {
      av_dict_set(&local_5f08,"ffrtmphttp_tls","1",1);
      goto LAB_00083c62;
    }
    if ((iStack_5f00 == 0x706d7472) && (local_5efc == 0x73)) {
      if (local_5f0c < 0) {
        local_5f0c = 0x1bb;
      }
      FUN_0009c038(auStack_4848,0x800,&DAT_000b5300,0,auStack_5e50,local_5f0c,0);
    }
    else {
      if ((iStack_5f00 != 0x706d7472) || (local_5efc != 0x65)) {
        if (((iStack_5f00 != 0x706d7472) || (local_5efc != 0x6574)) || (cStack_5efa != '\0')) {
          if (local_5f0c < 0) {
            local_5f0c = 0x78f;
          }
          if (*(int *)(iVar26 + 0x110) == 0) {
            FUN_0009c038(auStack_4848,0x800,&DAT_000b3380,0,auStack_5e50,local_5f0c,0);
          }
          else {
            FUN_0009c038(auStack_4848,0x800,&DAT_000b3380,0,auStack_5e50,local_5f0c,
                         "?listen&listen_timeout=%d",*(int *)(iVar26 + 0x114) * 1000);
          }
          goto LAB_00083c88;
        }
        av_dict_set(&local_5f08,"ffrtmpcrypt_tunneling","1",1);
      }
      FUN_0009c038(auStack_4848,0x800,"ffrtmpcrypt",0,auStack_5e50,local_5f0c,0);
      *(undefined4 *)(iVar26 + 0x100) = 1;
    }
  }
LAB_00083c88:
  local_5f38 = auStack_4848;
  local_5f40 = &local_5f08;
  while (uVar3 = ffurl_open(iVar26 + 4,local_5f38,3,param_1 + 0x20,local_5f40), -1 < (int)uVar3) {
    if (*(int *)(iVar26 + 0xbc) != 0) {
      iVar15 = *(int *)(param_1 + 8);
      local_5ed8[0] = (uint *)0x0;
      local_5d50[0] = (uint *)0x0;
      uVar3 = ffurl_open(&local_544c,*(undefined4 *)(iVar15 + 0xbc),1,param_1 + 0x20,0);
      if ((int)uVar3 < 0) {
        av_log(param_1,0x10,"Cannot open connection %s.\n",*(undefined4 *)(iVar15 + 0xbc));
        goto LAB_0008478e;
      }
      lVar29 = ffurl_seek(local_544c,&puStack_5448,0,0,0x10000);
      iVar11 = (int)((ulonglong)lVar29 >> 0x20);
      uVar16 = (uint)lVar29;
      if (lVar29 < 0) {
        uVar3 = 0xfffffffb;
      }
      else {
        local_5ed8[0] = (uint *)av_malloc();
        if (local_5ed8[0] != (uint *)0x0) {
          uVar3 = ffurl_read_complete(local_544c,local_5ed8[0],uVar16);
          if ((int)uVar3 < 0) goto LAB_0008478e;
          if (iVar11 < (int)(uint)(uVar16 < 3)) {
            uVar3 = 0xbebbb1b7;
            av_freep(local_5ed8);
            av_freep(local_5d50);
            ffurl_close(local_544c);
          }
          else {
            puVar18 = local_5ed8[0];
            if ((((char)*local_5ed8[0] == 'C') && (*(char *)((int)local_5ed8[0] + 1) == 'W')) &&
               (*(char *)((int)local_5ed8[0] + 2) == 'S')) {
              local_5d50[0] = (uint *)av_malloc(8);
              if (local_5d50[0] == (uint *)0x0) {
                uVar3 = 0xfffffff4;
              }
              else {
                iStack_4e48 = uVar16 - 8;
                puStack_4e40 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                local_4e3c = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                iStack_4e38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                *(char *)local_5ed8[0] = 'F';
                uVar3 = local_5ed8[0][1];
                *local_5d50[0] = *local_5ed8[0];
                local_5d50[0][1] = uVar3;
                local_4e44 = 0;
                local_4e4c = local_5ed8[0] + 2;
                local_4e34 = (uint *)0x0;
                local_4e2c = 0;
                local_4e24 = 0;
                local_4e1c = 0;
                puStack_4e30 = puStack_4e40;
                puStack_4e28 = puStack_4e40;
                puStack_4e20 = puStack_4e40;
                puStack_4e18 = puStack_4e40;
                iVar11 = inflateInit_(&local_4e4c,"1.2.11",0x38);
                if (iVar11 == 0) {
                  uVar16 = 8;
                  do {
                    local_4e3c = (uint *)0x4000;
                    puStack_4e40 = &local_4048;
                    uVar3 = inflate(&local_4e4c,0);
                    if (1 < uVar3) {
                      uVar3 = 0xb1b4b1ab;
LAB_00084d8a:
                      inflateEnd(&local_4e4c);
                      goto LAB_0008478e;
                    }
                    sVar7 = 0x4000 - (int)local_4e3c;
                    puVar18 = (uint *)av_realloc(local_5d50[0],sVar7 + uVar16);
                    if (puVar18 == (uint *)0x0) {
                      uVar3 = 0xfffffff4;
                      goto LAB_00084d8a;
                    }
                    local_5d50[0] = puVar18;
                    memcpy((char *)((int)puVar18 + uVar16),&local_4048,sVar7);
                    uVar16 = uVar16 + sVar7;
                  } while (local_4e3c == (uint *)0x0);
                  inflateEnd(&local_4e4c);
                  puVar18 = local_5d50[0];
                  goto LAB_00083d84;
                }
                uVar3 = 0xb1b4b1ab;
              }
            }
            else {
LAB_00083d84:
              uVar3 = FUN_00083974(puVar18,uVar16,0,"Genuine Adobe Flash Player 001",0x1e,
                                   &local_4048);
              if (-1 < (int)uVar3) {
                av_opt_set_bin(iVar15,"rtmp_swfhash",&local_4048,0x20,0);
                *(uint *)(iVar15 + 0xb4) = uVar16;
                av_freep(local_5ed8);
                av_freep(local_5d50);
                ffurl_close(local_544c);
                goto LAB_00083dcc;
              }
            }
LAB_0008478e:
            av_freep(local_5ed8);
            av_freep(local_5d50);
            ffurl_close(local_544c);
          }
          goto LAB_0008413c;
        }
        uVar3 = 0xfffffff4;
        iVar11 = 0;
      }
      av_freep(local_5ed8,iVar11);
      av_freep(local_5d50);
      ffurl_close(local_544c);
      goto LAB_0008413c;
    }
LAB_00083dcc:
    *(undefined4 *)(iVar26 + 0x34) = 0;
    if (*(int *)(iVar26 + 0x110) == 0) {
      local_4e4c = (uint *)0x3;
      iStack_4e48 = 0x7c000900;
      local_4e44 = CONCAT22(local_4e44._2_2_,2);
      memset((void *)((int)&local_4e44 + 2),0,0x5f7);
      av_log(param_1,0x30,"Handshaking...\n");
      av_lfg_init(local_5d50,0xdeadc0de);
      puVar12 = &local_4e44;
      uVar3 = local_5c50;
      do {
        uVar17 = uVar3 - 0x18;
        uVar20 = uVar3 - 0x37;
        uVar16 = uVar3 & 0x3f;
        uVar3 = uVar3 + 1;
        puVar18 = (uint *)((int)local_5d50[uVar17 & 0x3f] + (int)local_5d50[uVar20 & 0x3f]);
        local_5d50[uVar16] = puVar18;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        *(char *)puVar12 = (char)((uint)puVar18 >> 0x18);
      } while (puVar12 != &uStack_484c);
      local_5c50 = local_5c50 + 0x5f8;
      if (*(int *)(iVar26 + 0x100) == 0) {
        uVar16 = FUN_00083a68((int)&local_4e4c + 1,8,0x2d8,0xc);
      }
      else {
        uVar16 = FUN_00083a68((int)&local_4e4c + 1,0x304,0x2d8,0x308);
      }
      uVar3 = FUN_00083974((int)&local_4e4c + 1,0x600,uVar16,&DAT_000c6110,0x1e,
                           (int)&local_4e4c + 1 + uVar16);
      if ((int)uVar3 < 0) goto LAB_0008413c;
      if ((int)uVar16 < 0) {
        uVar3 = uVar16;
        goto LAB_0008413c;
      }
      uVar3 = ffurl_write(*(undefined4 *)(iVar26 + 4),&local_4e4c,0x601);
      if ((int)uVar3 < 0) {
        av_log(param_1,0x10,"Cannot write RTMP handshake request\n");
        goto LAB_0008413c;
      }
      uVar3 = ffurl_read_complete(*(undefined4 *)(iVar26 + 4),&local_4048,0x601);
      if ((int)uVar3 < 0) {
        av_log(param_1,0x10,"Cannot read RTMP handshake response\n");
        goto LAB_0008413c;
      }
      uVar3 = ffurl_read_complete(*(undefined4 *)(iVar26 + 4),&local_544c,0x600);
      if ((int)uVar3 < 0) {
        av_log(param_1,0x10,"Cannot read RTMP handshake response\n");
        goto LAB_0008413c;
      }
      av_log(param_1,0x30,"Type answer %d\n",local_4048 & 0xff);
      av_log(param_1,0x30,"Server version %d.%d.%d.%d\n",local_4044._1_1_,local_4044 >> 0x10 & 0xff,
             local_4044 >> 0x18,(undefined1)local_4040[0]);
      if ((*(int *)(iVar26 + 0x20) == 0) || (local_4044._1_1_ < 3)) {
        uVar3 = ffurl_write(*(undefined4 *)(iVar26 + 4),(int)&local_4048 + 1,0x600);
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
      }
      else {
        iVar15 = (int)&local_4048 + 1;
        local_5f2c = FUN_00083a68(iVar15,0x304,0x2d8,0x308);
        uVar3 = FUN_00083974(iVar15,0x600,local_5f2c,&DAT_000c6150,0x24,local_5ed8);
        if ((int)uVar3 < 0) goto LAB_0008413c;
        iVar15 = memcmp(local_5ed8,(void *)(iVar15 + local_5f2c),0x20);
        if (iVar15 != 0) {
LAB_000850c6:
          iVar15 = (int)&local_4048 + 1;
          local_5f2c = FUN_00083a68(iVar15,8,0x2d8,0xc);
          uVar3 = FUN_00083974(iVar15,0x600,local_5f2c,&DAT_000c6150,0x24,local_5ed8);
          if ((int)uVar3 < 0) goto LAB_00085456;
          iVar15 = memcmp(local_5ed8,(void *)(iVar15 + local_5f2c),0x20);
          if (iVar15 == 0) {
            uVar3 = local_5f2c;
            if ((int)local_5f2c < 0) goto LAB_0008413c;
            if (local_5f2c != 0) goto LAB_000852da;
          }
          av_log(param_1,0x10,"Server response validating failed\n");
          uVar3 = 0xfffffffb;
          goto LAB_0008413c;
        }
        if ((int)local_5f2c < 0) {
          uVar3 = local_5f2c;
          goto LAB_0008413c;
        }
        if (local_5f2c == 0) goto LAB_000850c6;
LAB_000852da:
        uVar3 = *(uint *)(iVar26 + 0xb4);
        if (uVar3 != 0) {
          if (*(int *)(iVar26 + 0xb0) != 0x20) {
            av_log(param_1,0x10,"Hash of the decompressed SWF file is not 32 bytes long.\n");
            uVar3 = 0xffffffea;
            goto LAB_0008413c;
          }
          uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
          *(uint *)(iVar26 + 0xc2) = uVar3;
          *(uint *)(iVar26 + 0xc6) = uVar3;
          *(undefined1 *)(iVar26 + 0xc0) = 1;
          *(undefined1 *)(iVar26 + 0xc1) = 1;
          uVar3 = FUN_00083974(*(undefined4 *)(iVar26 + 0xac),0x20,0,auStack_3a67,0x20,iVar26 + 0xca
                              );
          if ((int)uVar3 < 0) goto LAB_0008413c;
        }
        uVar3 = FUN_00083974(uVar16 + 1 + (int)&local_4e4c,0x20,0,&DAT_000c6150,0x44,local_5ef8);
        if (((int)uVar3 < 0) ||
           (uVar3 = FUN_00083974(&local_544c,0x5e0,0,local_5ef8,0x20,local_5ed8), (int)uVar3 < 0))
        goto LAB_0008413c;
        iVar15 = memcmp(local_5ed8,auStack_4e6c,0x20);
        if (iVar15 != 0) {
          av_log(param_1,0x10,"Signature mismatch\n");
          uVar3 = 0xfffffffb;
          goto LAB_0008413c;
        }
        puVar13 = &uStack_4e4d;
        uVar3 = local_5c50;
        do {
          uVar17 = uVar3 - 0x18;
          uVar20 = uVar3 - 0x37;
          uVar16 = uVar3 & 0x3f;
          uVar3 = uVar3 + 1;
          puVar18 = (uint *)((int)local_5d50[uVar17 & 0x3f] + (int)local_5d50[uVar20 & 0x3f]);
          local_5d50[uVar16] = puVar18;
          puVar13 = puVar13 + 1;
          *puVar13 = (char)((uint)puVar18 >> 0x18);
        } while (puVar13 != &uStack_484d);
        local_5c50 = local_5c50 + 0x600;
        uVar3 = FUN_00083974(local_5f2c + 1 + (int)&local_4048,0x20,0,&DAT_000c6110,0x3e,local_5ef8)
        ;
        if (((int)uVar3 < 0) ||
           (uVar3 = FUN_00083974(&local_4e4c,0x5e0,0,local_5ef8,0x20,auStack_486c), (int)uVar3 < 0))
        goto LAB_0008413c;
        uVar3 = ffurl_write(*(undefined4 *)(iVar26 + 4),&local_4e4c,0x600);
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
      }
      if (uVar3 != 0) goto LAB_0008413c;
      if (*(int *)(iVar26 + 0x110) != 0) goto LAB_00083dea;
    }
    else {
LAB_00083dea:
      local_5d50[0] = (uint *)0x0;
      iVar15 = ffurl_read_complete(*(undefined4 *)(iVar26 + 4),&local_544c,1);
      if (iVar15 < 1) {
        av_log(param_1,0x10,"Unable to read handshake\n");
        uVar3 = 0xfffffffb;
        goto LAB_0008413c;
      }
      if ((char)local_544c != '\x03') {
        av_log(param_1,0x10,"RTMP protocol version mismatch\n");
        uVar3 = 0xfffffffb;
        goto LAB_0008413c;
      }
      iVar15 = ffurl_write(*(undefined4 *)(iVar26 + 4),&local_544c,1);
      if (iVar15 < 1) {
        av_log(param_1,0x10,"Unable to write answer - RTMP S0\n");
        uVar3 = 0xfffffffb;
        goto LAB_0008413c;
      }
      uVar3 = FUN_00081940(iVar26,local_5ef8,local_5ed8,&local_4e4c);
      puVar18 = local_5ef8[0];
      if (uVar3 == 0) {
        puVar24 = &local_4044;
        uVar3 = (uint)local_5ef8[0] >> 8;
        uVar16 = (uint)local_5ef8[0] >> 0x10;
        uVar17 = (uint)local_5ef8[0] >> 0x18;
        uVar20 = (int)local_5ef8[0] << 0x18;
        do {
          uVar4 = av_get_random_seed();
          puVar24 = puVar24 + 1;
          *puVar24 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        } while (auStack_3a4c != puVar24);
        local_4044 = 0;
        local_4048 = uVar20 | (uVar3 & 0xff) << 0x10 | (uVar16 & 0xff) << 8 | uVar17;
        iVar15 = ffurl_write(*(undefined4 *)(iVar26 + 4),&local_4048,0x600);
        if (iVar15 != 0x600) {
          av_log(iVar26,0x10,"Unable to write answer\n");
          av_log(param_1,0x10,"RTMP Handshake S1 Error\n");
          uVar3 = 0xfffffffb;
          goto LAB_0008413c;
        }
        iStack_4e48 = 0;
        local_4e4c = (uint *)((int)local_5ef8[0] << 0x18 | ((uint)local_5ef8[0] >> 8 & 0xff) << 0x10
                              | ((uint)local_5ef8[0] >> 0x10 & 0xff) << 8 |
                             (uint)local_5ef8[0] >> 0x18);
        iVar15 = ffurl_write(*(undefined4 *)(iVar26 + 4),&local_4e4c,0x600);
        if (iVar15 != 0x600) {
          av_log(iVar26,0x10,"Unable to write answer\n");
          av_log(param_1,0x10,"RTMP Handshake S2 Error\n");
          uVar3 = 0xfffffffb;
          goto LAB_0008413c;
        }
        uVar3 = FUN_00081940(iVar26,local_5d50,local_5ed8,&local_544c);
        if (uVar3 == 0) {
          if (local_5d50[0] != puVar18) {
            av_log(param_1,0x18,"Erroneous C2 Message epoch does not match up with C1 epoch\n");
          }
          iVar15 = memcmp(&uStack_5444,local_4040,0x5f8);
          if (iVar15 != 0) {
            av_log(param_1,0x18,"Erroneous C2 Message random does not match up\n");
          }
          goto LAB_00083ee6;
        }
        av_log(param_1,0x10,"RTMP Handshake C2 Error\n");
      }
      else {
        av_log(param_1,0x10,"RTMP Handshake C1 Error\n");
      }
      if ((int)uVar3 < 0) goto LAB_0008413c;
    }
LAB_00083ee6:
    local_5f60 = &local_544c;
    *(undefined4 *)(iVar26 + 0x1c) = 0x80;
    *(undefined4 *)(iVar26 + 0x18) = 0x80;
    *(undefined4 *)(iVar26 + 0x34) = 1;
    pcVar22 = *(char **)(iVar26 + 0x2c);
    pcVar2 = (char *)av_malloc(0x400);
    *(char **)(iVar26 + 0x2c) = pcVar2;
    if (pcVar2 == (char *)0x0) goto LAB_000855a4;
    pcVar5 = strchr((char *)&local_5c4c,0x3f);
    if ((pcVar5 == (char *)0x0) || (pcVar6 = strstr(pcVar5,"slist="), pcVar6 == (char *)0x0)) {
      if ((local_5c4c == 0x646e6f2f) && ((local_5c48 == 0x6e616d65 && (local_5c44 == 0x2f64)))) {
        pcVar5 = acStack_5c42;
        builtin_strncpy(pcVar2,"ondemand",9);
        goto LAB_00083f78;
      }
      pcVar5 = (char *)&local_5c4c;
      if ((char)local_5c4c != '\0') {
        pcVar5 = (char *)((int)&local_5c4c + 1);
      }
      pcVar6 = strchr(pcVar5,0x2f);
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6 + 1;
        pcVar9 = strchr(pcVar5,0x3a);
        pcVar10 = strchr(pcVar5,0x2f);
        if ((pcVar10 == (char *)0x0) || (pcVar9 != (char *)0x0 && pcVar9 < pcVar10)) {
          iVar15 = (int)pcVar6 - (int)&local_5c4c;
          if (0x3ff < iVar15) {
            iVar15 = 0x400;
          }
          av_strlcpy(pcVar2,(int)&local_5c4c + 1,iVar15);
        }
        else {
          pcVar5 = pcVar10 + 1;
          iVar15 = (int)pcVar5 - (int)&local_5c4c;
          if (0x400 < iVar15) {
            iVar15 = 0x401;
          }
          av_strlcpy(pcVar2,(int)&local_5c4c + 1,iVar15 + -1);
        }
        goto LAB_00083f78;
      }
      if (pcVar22 != (char *)0x0) goto LAB_00083f7a;
      av_strlcpy(pcVar2,pcVar5,0x400);
      pcVar5 = (char *)0x0;
    }
    else {
      iVar15 = (int)pcVar5 - (int)&local_5c4c;
      if (0x3ff < iVar15) {
        iVar15 = 0x400;
      }
      av_strlcpy(pcVar2,(int)&local_5c4c + 1,iVar15);
      pcVar2 = strstr((char *)&local_5c4c,"slist=");
      pcVar2 = pcVar2 + 6;
      pcVar6 = strchr(pcVar2,0x26);
      pcVar5 = pcVar2;
      if (pcVar6 != (char *)0x0) {
        pcVar6 = pcVar6 + (1 - (int)pcVar2);
        pcVar5 = acStack_584c;
        if ((char *)0x3ff < pcVar6) {
          pcVar6 = (char *)0x400;
        }
        av_strlcpy(pcVar5,pcVar2,pcVar6);
      }
LAB_00083f78:
      if (pcVar22 != (char *)0x0) {
LAB_00083f7a:
        sVar7 = strlen(pcVar22);
        if (0x3ff < sVar7) {
          uVar3 = 0xffffffea;
          goto LAB_0008413c;
        }
        av_free(*(undefined4 *)(iVar26 + 0x2c));
        *(char **)(iVar26 + 0x2c) = pcVar22;
      }
    }
    if (*(int *)(iVar26 + 0x24) == 0) {
      puVar12 = (undefined4 *)av_malloc(0x100);
      *(undefined4 **)(iVar26 + 0x24) = puVar12;
      if (puVar12 == (undefined4 *)0x0) goto LAB_000855a4;
      if (pcVar5 == (char *)0x0) {
        *(undefined1 *)puVar12 = 0;
      }
      else {
        sVar7 = strlen(pcVar5);
        pcVar2 = strchr(pcVar5,0x3a);
        if (pcVar2 == (char *)0x0) {
          if (sVar7 < 4) goto LAB_00084826;
          pcVar2 = pcVar5 + (sVar7 - 4);
          iVar15 = strcmp(pcVar2,".f4v");
          if ((iVar15 != 0) && (iVar15 = strcmp(pcVar2,".mp4"), iVar15 != 0)) goto LAB_00084814;
          *puVar12 = 0x3a34706d;
          *(undefined1 *)(puVar12 + 1) = 0;
        }
        else {
          if (3 < sVar7) {
            pcVar2 = pcVar5 + (sVar7 - 4);
LAB_00084814:
            iVar15 = strcmp(pcVar2,".flv");
            if (iVar15 == 0) {
              *pcVar2 = '\0';
              puVar12 = *(undefined4 **)(iVar26 + 0x24);
            }
          }
LAB_00084826:
          *(undefined1 *)puVar12 = 0;
        }
        av_strlcat(*(undefined4 *)(iVar26 + 0x24),pcVar5,0x100);
      }
    }
    if (*(int *)(iVar26 + 0xa4) == 0) {
      iVar15 = av_malloc(0x200);
      *(int *)(iVar26 + 0xa4) = iVar15;
      if (iVar15 == 0) goto LAB_000855a4;
      FUN_0009c038(iVar15,0x200,&iStack_5f00,0,auStack_5e50,local_5f0c,&DAT_000c5458,
                   *(undefined4 *)(iVar26 + 0x2c));
    }
    if (*(int *)(iVar26 + 0xa8) == 0) {
      pcVar2 = (char *)av_malloc(0x40);
      *(char **)(iVar26 + 0xa8) = pcVar2;
      if (pcVar2 == (char *)0x0) goto LAB_000855a4;
      if (*(int *)(iVar26 + 0x20) == 0) {
        snprintf(pcVar2,0x40,"FMLE/3.0 (compatible; %s)","Lavf56.15.102");
      }
      else {
        snprintf(pcVar2,0x40,"%s %d,%d,%d,%d","LNX",9,0,0x7c,2);
      }
    }
    *(undefined4 *)(iVar26 + 0x74) = 0;
    *(undefined4 *)(iVar26 + 0x84) = 0;
    *(undefined4 *)(iVar26 + 0x88) = 0;
    *(undefined4 *)(iVar26 + 0x8c) = 0;
    *(undefined4 *)(iVar26 + 0x120) = 0;
    *(undefined4 *)(iVar26 + 0x124) = 0;
    *(undefined4 *)(iVar26 + 0x78) = 0;
    *(undefined4 *)(iVar26 + 0xf4) = 2500000;
    *(undefined4 *)(iVar26 + 0x70) = 0x100000;
    av_log(param_1,0x30,"Proto = %s, path = %s, app = %s, fname = %s\n",&iStack_5f00,&local_5c4c,
           *(undefined4 *)(iVar26 + 0x2c),*(undefined4 *)(iVar26 + 0x24));
    if (*(int *)(iVar26 + 0x110) == 0) {
      uVar3 = FUN_000805c8(&local_4048,3,0x14,0,0x1400);
      if ((int)uVar3 < 0) goto LAB_0008413c;
      local_4e4c = local_4034;
      FUN_000800ec(&local_4e4c,"connect");
      iVar15 = *(int *)(iVar26 + 0xa0) + 1;
      *(int *)(iVar26 + 0xa0) = iVar15;
      uVar28 = VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
      FUN_000800bc((int)uVar28,&local_4e4c);
      FUN_000801b0(&local_4e4c);
      FUN_000801c0(&local_4e4c,&DAT_000c54bc);
      FUN_0008013c(&local_4e4c,*(undefined4 *)(iVar26 + 0x2c),iVar26 + 0x18c);
      if (*(int *)(iVar26 + 0x20) == 0) {
        FUN_000801c0(&local_4e4c,"type");
        FUN_000800ec(&local_4e4c,"nonprivate");
      }
      FUN_000801c0(&local_4e4c,"flashVer");
      FUN_000800ec(&local_4e4c,*(undefined4 *)(iVar26 + 0xa8));
      if (*(int *)(iVar26 + 0xb8) != 0) {
        FUN_000801c0(&local_4e4c,"swfUrl");
        FUN_000800ec(&local_4e4c,*(undefined4 *)(iVar26 + 0xb8));
      }
      FUN_000801c0(&local_4e4c,"tcUrl");
      FUN_0008013c(&local_4e4c,*(undefined4 *)(iVar26 + 0xa4),iVar26 + 0x18c);
      if (*(int *)(iVar26 + 0x20) != 0) {
        FUN_000801c0(&local_4e4c,&DAT_000c54e8);
        FUN_000800a4(&local_4e4c,0);
        FUN_000801c0(&local_4e4c,"capabilities");
        FUN_000800bc(0,&local_4e4c);
        FUN_000801c0(&local_4e4c,"audioCodecs");
        FUN_000800bc(0,&local_4e4c);
        FUN_000801c0(&local_4e4c,"videoCodecs");
        FUN_000800bc(0,&local_4e4c);
        FUN_000801c0(&local_4e4c,"videoFunction");
        FUN_000800bc(0,&local_4e4c);
        if (*(int *)(iVar26 + 0xec) != 0) {
          FUN_000801c0(&local_4e4c,"pageUrl");
          FUN_000800ec(&local_4e4c,*(undefined4 *)(iVar26 + 0xec));
        }
      }
      FUN_00080204(&local_4e4c);
      pcVar2 = *(char **)(iVar26 + 0x30);
      if (pcVar2 != (char *)0x0) {
        while( true ) {
          sVar7 = strspn(pcVar2," ");
          cVar19 = pcVar2[sVar7];
          pcVar2 = pcVar2 + sVar7;
          if (cVar19 == '\0') break;
          pcVar22 = strchr(pcVar2,0x20);
          if (pcVar22 != (char *)0x0) {
            *pcVar22 = '\0';
            cVar19 = *pcVar2;
            if (cVar19 != '\0') goto LAB_0008418c;
switchD_000841da_caseD_43:
            av_log(param_1,0x10,"Invalid AMF parameter: %s\n",pcVar2);
            FUN_00080608(&local_4048);
            uVar3 = 0xffffffea;
            goto LAB_0008413c;
          }
LAB_0008418c:
          cVar1 = pcVar2[1];
          if (cVar1 != ':') {
            if (((cVar19 == 'N') && (cVar1 != '\0')) && (pcVar2[2] == ':')) {
              pcVar5 = strchr(pcVar2 + 3,0x3a);
              if (pcVar5 != (char *)0x0) {
                pcVar6 = pcVar5 + 1;
                *pcVar5 = '\0';
                FUN_000801c0(&local_4e4c,pcVar2 + 3);
                goto LAB_000841cc;
              }
            }
            goto switchD_000841da_caseD_43;
          }
          pcVar6 = pcVar2 + 2;
          cVar1 = cVar19;
LAB_000841cc:
          switch(cVar1) {
          case 'B':
            FUN_000800a4(&local_4e4c,*pcVar6 != '0');
            break;
          default:
            goto switchD_000841da_caseD_43;
          case 'N':
            strtod(pcVar6,(char **)0x0);
            FUN_000800bc(&local_4e4c);
            break;
          case 'O':
            if (*pcVar6 == '0') {
              FUN_00080204(&local_4e4c);
            }
            else {
              FUN_000801b0();
            }
            break;
          case 'S':
            FUN_000800ec(&local_4e4c,pcVar6);
            if (pcVar22 != (char *)0x0) goto LAB_00084248;
            goto LAB_0008425e;
          case 'Z':
            FUN_000801a0(&local_4e4c);
          }
          if (pcVar22 == (char *)0x0) break;
LAB_00084248:
          pcVar2 = pcVar22 + 1;
        }
      }
LAB_0008425e:
      local_4030 = (int)local_4e4c - (int)local_4034;
      uVar3 = FUN_00081260(iVar26,&local_4048,1);
    }
    else {
      puStack_5448 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_5440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar15 = *(int *)(param_1 + 8);
      local_5434 = 0;
      local_544c = 0;
      local_543c = 0;
      uStack_5430 = 0;
      puStack_5438 = puStack_5448;
      puStack_542c = puStack_5448;
      uVar3 = FUN_00080860(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x18));
      if ((int)uVar3 < 0) goto LAB_0008413c;
      if (puStack_5448 == (uint *)0x1) {
        uVar3 = FUN_00080ea0(param_1,local_5f60);
        if ((int)uVar3 < 0) goto LAB_0008413c;
        FUN_00080608(local_5f60);
        uVar3 = FUN_00080860(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x18),
                             iVar15 + 8,iVar15 + 0x10);
        if ((int)uVar3 < 0) goto LAB_0008413c;
      }
      if (local_5434 < 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87
              );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_5d50[1] = (uint *)(local_5434 + (int)puStack_5438);
      local_5d50[0] = puStack_5438;
      local_5d50[2] = puStack_5438;
      iVar11 = FUN_00080314(local_5d50,&local_4e4c,0x40,local_5ef8);
      if (iVar11 != 0) {
        av_log(param_1,0x10,"Unable to read command string\n");
        FUN_00080608(local_5f60);
        uVar3 = 0xbebbb1b7;
        goto LAB_0008413c;
      }
      if ((local_4e4c != (uint *)0x6e6e6f63) || (iStack_4e48 != 0x746365)) {
        av_log(param_1,0x10,"Expecting connect, got %s\n",&local_4e4c);
        FUN_00080608(local_5f60);
        uVar3 = 0xbebbb1b7;
        goto LAB_0008413c;
      }
      iVar11 = FUN_00080254(local_5d50,local_5ed8);
      if (iVar11 != 0) {
        av_log(param_1,0x18,"SeqNum not found\n");
      }
      iVar11 = FUN_00080b78(local_5d50[0],local_5d50[1],&DAT_000c54bc,&local_4048,0x100);
      if (iVar11 == 0) {
        pcVar2 = *(char **)(iVar15 + 0x2c);
        iVar11 = strcmp((char *)&local_4048,pcVar2);
        if (iVar11 != 0) {
          av_log(param_1,0x18,"App field don\'t match up: %s <-> %s\n",&local_4048,pcVar2);
        }
      }
      else {
        av_log(param_1,0x18,"App field not found in connect\n");
      }
      FUN_00080608(local_5f60);
      uVar3 = FUN_000805c8(local_5f60,2,5,0,4);
      if ((int)uVar3 < 0) goto LAB_0008413c;
      iVar11 = iVar15 + 0x14;
      uVar3 = *(uint *)(iVar15 + 0xf4);
      iVar25 = iVar15 + 0xc;
      *puStack_5438 =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      local_5f04 = puStack_5438 + 1;
      local_5434 = (int)local_5f04 - (int)puStack_5438;
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
      if (((int)uVar3 < 0) || (uVar3 = FUN_000805c8(local_5f60,2,6,0,5), (int)uVar3 < 0))
      goto LAB_0008413c;
      uVar3 = *(uint *)(iVar15 + 0xf4);
      *puStack_5438 =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      local_5f04 = (uint *)((int)puStack_5438 + 5);
      *(char *)(puStack_5438 + 1) = '\x02';
      local_5434 = (int)local_5f04 - (int)puStack_5438;
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
      if (((int)uVar3 < 0) || (uVar3 = FUN_000805c8(local_5f60,2,4,0,6), (int)uVar3 < 0))
      goto LAB_0008413c;
      *(char *)puStack_5438 = '\0';
      *(char *)((int)puStack_5438 + 1) = '\0';
      *(char *)((int)puStack_5438 + 2) = '\0';
      *(char *)((int)puStack_5438 + 3) = '\0';
      *(char *)(puStack_5438 + 1) = '\0';
      *(char *)((int)puStack_5438 + 5) = '\0';
      local_5f04 = (uint *)((int)puStack_5438 + 6);
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
      if (((int)uVar3 < 0) || (uVar3 = FUN_000805c8(local_5f60,3,1,0,4), (int)uVar3 < 0))
      goto LAB_0008413c;
      uVar3 = *(uint *)(iVar15 + 0x1c);
      *puStack_5438 =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      local_5f04 = puStack_5438 + 1;
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
      if (((int)uVar3 < 0) || (uVar3 = FUN_000805c8(local_5f60,3,0x14,0,0x1000), (int)uVar3 < 0))
      goto LAB_0008413c;
      local_5f04 = puStack_5438;
      FUN_000800ec(&local_5f04,"_result");
      FUN_000800bc(local_5ed8[0],&local_5f04);
      FUN_000801b0(&local_5f04);
      FUN_000801c0(&local_5f04,"fmsVer");
      FUN_000800ec(&local_5f04,"FMS/3,0,1,123");
      FUN_000801c0(&local_5f04,"capabilities");
      FUN_000800bc(0,&local_5f04);
      FUN_00080204(&local_5f04);
      FUN_000801b0(&local_5f04);
      FUN_000801c0(&local_5f04,"level");
      FUN_000800ec(&local_5f04,"status");
      FUN_000801c0(&local_5f04,"code");
      FUN_000800ec(&local_5f04,"NetConnection.Connect.Success");
      FUN_000801c0(&local_5f04,"description");
      FUN_000800ec(&local_5f04,"Connection succeeded.");
      FUN_000801c0(&local_5f04,"objectEncoding");
      FUN_000800bc(0,&local_5f04);
      FUN_00080204(&local_5f04);
      local_5434 = (int)local_5f04 - (int)puStack_5438;
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
      if (((int)uVar3 < 0) || (uVar3 = FUN_000805c8(local_5f60,3,0x14,0,0x1e), (int)uVar3 < 0))
      goto LAB_0008413c;
      local_5f04 = puStack_5438;
      FUN_000800ec(&local_5f04,"onBWDone");
      FUN_000800bc(0,&local_5f04);
      FUN_000801a0(&local_5f04);
      FUN_000800bc(0,&local_5f04);
      local_5434 = (int)local_5f04 - (int)puStack_5438;
      uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),local_5f60,*(undefined4 *)(iVar15 + 0x1c),
                           iVar25,iVar11);
      FUN_00080608(local_5f60);
    }
    if ((int)uVar3 < 0) goto LAB_0008413c;
    iVar15 = *(int *)(param_1 + 8);
    if (*(int *)(iVar15 + 0x34) == 8) {
LAB_000845a2:
      uVar3 = 0xdfb9b0bb;
      goto LAB_0008413c;
    }
    puVar18 = (uint *)0x0;
    iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar25 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar24 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_00084292:
LAB_0008429a:
    local_4e4c = puVar18;
    iStack_4e48 = iVar11;
    local_4e44 = iVar25;
    puStack_4e40 = puVar24;
    local_4e3c = puVar18;
    iStack_4e38 = iVar11;
    local_4e34 = puVar18;
    puStack_4e30 = puVar18;
    local_4e2c = iVar11;
    iVar8 = FUN_00080860(*(undefined4 *)(iVar15 + 4),&local_4e4c,*(undefined4 *)(iVar15 + 0x18),
                         iVar15 + 8,iVar15 + 0x10);
    if (iVar8 < 1) goto LAB_000845ac;
    iVar8 = iVar8 + *(int *)(iVar15 + 0x74);
    *(int *)(iVar15 + 0x74) = iVar8;
    *(int *)(iVar15 + 0x7c) = local_4e44;
    if (*(uint *)(iVar15 + 0x70) < (uint)(iVar8 - *(int *)(iVar15 + 0x78))) {
      av_log(param_1,0x30,"Sending bytes read report\n");
      uVar3 = FUN_000805c8(&local_4048,2,3,local_4e44 + 1,4);
      if (-1 < (int)uVar3) {
        uVar3 = *(uint *)(iVar15 + 0x74);
        *local_4034 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
        uVar3 = FUN_000803a8(*(undefined4 *)(iVar15 + 4),&local_4048,*(undefined4 *)(iVar15 + 0x1c),
                             iVar15 + 0xc,iVar15 + 0x14);
        FUN_00080608(&local_4048);
        if (-1 < (int)uVar3) {
          *(undefined4 *)(iVar15 + 0x78) = *(undefined4 *)(iVar15 + 0x74);
          goto LAB_0008432c;
        }
      }
LAB_0008458e:
      if (uVar3 == 0xfffffff5) goto LAB_00084596;
      goto LAB_0008413c;
    }
LAB_0008432c:
    uVar3 = FUN_000833d8(param_1,&local_4e4c);
    uVar16 = *(uint *)(iVar15 + 0x34);
    if (uVar16 == 4) goto LAB_00084536;
    if ((int)uVar3 < 0) {
      FUN_00080608(&local_4e4c);
      goto LAB_0008458e;
    }
    if (*(int *)(iVar15 + 0x380) == 0) {
      if (uVar16 == 8) {
        FUN_00080608(&local_4e4c);
        uVar3 = 0xdfb9b0bb;
        goto LAB_0008413c;
      }
      bVar27 = 2 < uVar16;
      if (uVar16 != 3) {
        bVar27 = 1 < uVar16 - 5;
      }
      if (!bVar27 || (uVar16 == 3 || uVar16 - 5 == 2)) goto LAB_0008434e;
      if ((local_4e34 != (uint *)0x0) && (*(int *)(iVar15 + 0x20) != 0)) {
        if (1 < iStack_4e48 - 8U) {
          if (iStack_4e48 == 0x12) {
            uVar3 = FUN_00081758(*(undefined4 *)(param_1 + 8),&local_4e4c);
            FUN_00080608(&local_4e4c);
            goto LAB_00084e9a;
          }
          if (iStack_4e48 != 0x16) goto LAB_00084536;
          FUN_00081138(iVar15,&local_4e4c);
          FUN_00080608(&local_4e4c);
          iVar15 = *(int *)(iVar26 + 0x380);
          goto joined_r0x00084556;
        }
        uVar3 = FUN_00080fe0(iVar15,&local_4e4c,0);
        FUN_00080608(&local_4e4c);
LAB_00084e9a:
        if (uVar3 == 0xfffffff5) goto LAB_00084596;
        if (-1 < (int)uVar3) goto LAB_00084358;
        goto LAB_0008413c;
      }
LAB_00084536:
      FUN_00080608(&local_4e4c);
      goto LAB_0008429a;
    }
LAB_0008434e:
    FUN_00080608(&local_4e4c);
LAB_00084358:
    iVar15 = *(int *)(iVar26 + 0x380);
joined_r0x00084556:
    if (iVar15 == 0) {
      if (*(int *)(iVar26 + 0x20) == 0) {
        *(undefined4 *)(iVar26 + 0x40) = 0;
        *(undefined4 *)(iVar26 + 0x3c) = 0;
        *(undefined4 *)(iVar26 + 0x44) = 0;
        *(undefined4 *)(iVar26 + 0x80) = 0xd;
        goto LAB_00084576;
      }
      *(undefined4 *)(iVar26 + 0x40) = 0xd;
      uVar3 = av_reallocp(iVar26 + 0x3c);
      if ((int)uVar3 < 0) goto LAB_00085456;
      *(undefined4 *)(iVar26 + 0x44) = 0;
      memcpy(*(void **)(iVar26 + 0x3c),&DAT_000c6194,*(size_t *)(iVar26 + 0x40));
      goto LAB_000851a2;
    }
    iVar15 = 0;
    ffurl_close(*(undefined4 *)(iVar26 + 4));
    *(undefined4 *)(iVar26 + 4) = 0;
    *(undefined4 *)(iVar26 + 0x380) = 0;
    *(undefined4 *)(iVar26 + 0xa0) = 0;
    memset(*(void **)(iVar26 + 8),0,*(int *)(iVar26 + 0x10) * 0x24);
    memset(*(void **)(iVar26 + 0xc),0,*(int *)(iVar26 + 0x14) * 0x24);
    if (0 < *(int *)(iVar26 + 0x108)) {
      do {
        iVar11 = iVar15 * 8;
        iVar15 = iVar15 + 1;
        av_free(*(undefined4 *)(*(int *)(iVar26 + 0x104) + iVar11));
      } while (iVar15 < *(int *)(iVar26 + 0x108));
    }
    av_free(*(undefined4 *)(iVar26 + 0x104));
    *(undefined4 *)(iVar26 + 0x104) = 0;
    *(undefined4 *)(iVar26 + 0x108) = 0;
    *(undefined4 *)(iVar26 + 0x10c) = 0;
  }
  av_log(param_1,0x10,"Cannot open connection %s\n",local_5f38);
LAB_0008413c:
  av_dict_free(local_5f40);
  FUN_00082290(param_1);
  return uVar3;
LAB_000845ac:
  if (iVar8 != 0) {
    uVar3 = 0xfffffffb;
    goto LAB_0008413c;
  }
LAB_00084596:
  iVar15 = *(int *)(param_1 + 8);
  if (*(int *)(iVar15 + 0x34) == 8) goto LAB_000845a2;
  goto LAB_00084292;
  while( true ) {
    if (*(int *)(iVar26 + 0x88) != 0) goto LAB_000851bc;
    if (*(int *)(iVar26 + 0x8c) != 0) goto LAB_00084576;
    uVar3 = FUN_00082fac(param_1);
    if ((int)uVar3 < 0) break;
LAB_000851a2:
    if (*(int *)(iVar26 + 0x84) != 0) {
      *(byte *)(*(int *)(iVar26 + 0x3c) + 4) = *(byte *)(*(int *)(iVar26 + 0x3c) + 4) | 4;
      if (*(int *)(iVar26 + 0x88) != 0) {
LAB_000851bc:
        *(byte *)(*(int *)(iVar26 + 0x3c) + 4) = *(byte *)(*(int *)(iVar26 + 0x3c) + 4) | 1;
      }
      if ((*(int *)(iVar26 + 0x8c) == 0) && (0.0 < *(double *)(iVar26 + 0x120))) {
        puVar21 = *(undefined4 **)(iVar26 + 0x3c);
        puVar12 = (undefined4 *)av_malloc(*(int *)(iVar26 + 0x40) + 0x37);
        *(undefined4 **)(iVar26 + 0x3c) = puVar12;
        if (puVar12 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar26 + 0x3c) = puVar21;
LAB_000855a4:
          uVar3 = 0xfffffff4;
          goto LAB_0008413c;
        }
        uVar23 = puVar21[1];
        uVar14 = puVar21[2];
        *puVar12 = *puVar21;
        puVar12[1] = uVar23;
        puVar12[2] = uVar14;
        *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar21 + 3);
        memcpy(puVar12 + 0x11,(void *)((int)puVar21 + 0xd),*(int *)(iVar26 + 0x40) - 0xd);
        *(int *)(iVar26 + 0x40) = *(int *)(iVar26 + 0x40) + 0x37;
        av_free(puVar21);
        iVar15 = *(int *)(iVar26 + 0x3c);
        *(undefined1 *)(iVar15 + 0xd) = 0x12;
        *(undefined1 *)(iVar15 + 0xf) = 0;
        builtin_strncpy((char *)(iVar15 + 0x1b),"onMe",4);
        builtin_strncpy((char *)(iVar15 + 0x1f),"taDa",4);
        *(undefined1 *)(iVar15 + 0x1a) = 10;
        *(undefined1 *)(iVar15 + 0x29) = 1;
        builtin_strncpy((char *)(iVar15 + 0x30),"tion",4);
        *(undefined1 *)(iVar15 + 0x25) = 8;
        *(undefined1 *)(iVar15 + 0x2b) = 8;
        *(undefined1 *)(iVar15 + 0xe) = 0;
        ((char *)(iVar15 + 0x23))[0] = 't';
        ((char *)(iVar15 + 0x23))[1] = 'a';
        *(undefined1 *)(iVar15 + 0x13) = 0;
        *(undefined1 *)(iVar15 + 0x12) = 0;
        *(undefined1 *)(iVar15 + 0x11) = 0;
        *(undefined1 *)(iVar15 + 0x14) = 0;
        *(undefined1 *)(iVar15 + 0x15) = 0;
        *(undefined1 *)(iVar15 + 0x16) = 0;
        *(undefined1 *)(iVar15 + 0x17) = 0;
        *(undefined1 *)(iVar15 + 0x19) = 0;
        *(undefined1 *)(iVar15 + 0x26) = 0;
        *(undefined1 *)(iVar15 + 0x27) = 0;
        *(undefined1 *)(iVar15 + 0x28) = 0;
        *(undefined1 *)(iVar15 + 0x2a) = 0;
        *(undefined1 *)(iVar15 + 0x18) = 2;
        builtin_strncpy((char *)(iVar15 + 0x2c),"dura",4);
        *(undefined1 *)(iVar15 + 0x10) = 0x28;
        *(undefined1 *)(iVar15 + 0x34) = 0;
        uVar3 = *(uint *)(iVar26 + 0x120);
        uVar16 = *(uint *)(iVar26 + 0x124);
        *(undefined1 *)(iVar15 + 0x3d) = 0;
        *(uint *)(iVar15 + 0x39) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        *(uint *)(iVar15 + 0x35) =
             uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18;
        *(undefined1 *)(iVar15 + 0x3e) = 0;
        *(undefined1 *)(iVar15 + 0x40) = 0;
        *(undefined1 *)(iVar15 + 0x41) = 0;
        *(undefined1 *)(iVar15 + 0x42) = 0;
        *(undefined1 *)(iVar15 + 0x43) = 0x28;
        *(undefined1 *)(iVar15 + 0x3f) = 9;
      }
LAB_00084576:
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(iVar26 + 4) + 0x14);
      *(undefined4 *)(param_1 + 0x18) = 1;
      return 0;
    }
  }
LAB_00085456:
  goto LAB_0008413c;
}
