// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、FUN_0002d894、ffurl_close、av_log、av_gettime_relative，使用字符串 "No longer receiving playlist %d "，并访问全局量 LAB_00042a26，根据条件分支处理。
// 名称：FUN_00042934
// 地址：0x42934
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00042934(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__s2;
  uint uVar4;
  size_t __n;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *__s1;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  longlong lVar18;
  int *local_e4;
  uint local_e0;
  uint uStack_dc;
  undefined4 local_b8;
  int *local_b4;
  undefined1 auStack_b0 [140];

  iVar11 = *(int *)(*(int *)(param_1 + 0x1090) + 0xc);
  if (*(int *)(param_1 + 0x1114) == 0) {
    return 0xdfb9b0bb;
  }
  iVar2 = *(int *)(param_1 + 0x108c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1098);
    if (iVar2 != 0) goto LAB_00042a26;
    goto LAB_00042a2e;
  }
  bVar17 = false;
  while( true ) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x1110) +
                    (*(int *)(param_1 + 0x111c) - *(int *)(param_1 + 0x1108)) * 4);
    uVar15 = *(uint *)(iVar6 + 0x10);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (iVar6 < 0) {
      uVar4 = param_3;
    }
    else {
      iVar1 = (int)param_3 >> 0x1f;
      uVar4 = uVar15 - *(uint *)(param_1 + 0x1120);
      iVar6 = (iVar6 - *(int *)(param_1 + 0x1124)) - (uint)(uVar15 < *(uint *)(param_1 + 0x1120));
      if ((int)((iVar1 - iVar6) - (uint)(param_3 < uVar4)) < 0 !=
          (SBORROW4(iVar1,iVar6) != SBORROW4(iVar1 - iVar6,(uint)(param_3 < uVar4)))) {
        uVar4 = param_3;
      }
    }
    uVar15 = FUN_0002d894(iVar2,param_2,uVar4);
    if (0 < (int)uVar15) break;
    ffurl_close(*(undefined4 *)(param_1 + 0x108c));
    iVar6 = *(int *)(param_1 + 0x1114);
    *(undefined4 *)(param_1 + 0x108c) = 0;
    iVar2 = *(int *)(param_1 + 0x111c) + 1;
    *(int *)(param_1 + 0x111c) = iVar2;
    *(int *)(iVar11 + 0x18) = iVar2;
    if (iVar6 == 0) {
      return 0xdfb9b0bb;
    }
    iVar2 = *(int *)(param_1 + 0x1098);
    if (iVar2 == 0) {
LAB_00042b98:
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x1090);
LAB_00042ba6:
        av_log(iVar6,0x20,"No longer receiving playlist %d\n",*(undefined4 *)(param_1 + 0x1094));
        return 0xdfb9b0bb;
      }
    }
    else {
LAB_00042a26:
      if (*(int *)(iVar2 + 0x18) != 0) {
        iVar6 = *(int *)(param_1 + 0x1090);
        uVar4 = *(uint *)(param_1 + 0x10f0);
        uVar15 = *(int *)(iVar2 + 0x18) + uVar4;
        if (uVar15 <= *(uint *)(iVar6 + 0x18)) {
          *(undefined4 *)(param_1 + 0x1114) = 0;
          if (uVar15 <= uVar4) goto LAB_00042ba6;
          iVar2 = *(int *)(iVar6 + 0x1c);
          piVar9 = (int *)(iVar2 + uVar4 * 4);
          do {
            piVar8 = piVar9 + 1;
            if (*(int *)(*piVar9 + 0x4c) < 0x30) {
              *(undefined4 *)(param_1 + 0x1114) = 1;
            }
            piVar9 = piVar8;
          } while ((int *)(iVar2 + uVar15 * 4) != piVar8);
          iVar6 = *(int *)(param_1 + 0x1114);
          goto LAB_00042b98;
        }
      }
    }
LAB_00042a2e:
    if (*(int *)(param_1 + 0x110c) < 1) {
      puVar16 = (uint *)(param_1 + 0x1100);
    }
    else {
      puVar16 = *(uint **)(*(int *)(param_1 + 0x1110) +
                          (*(int *)(param_1 + 0x110c) + 0x3fffffff) * 4);
    }
    uVar15 = *puVar16;
    uVar4 = puVar16[1];
    while( true ) {
      if (*(int *)(param_1 + 0x10f4) == 0) {
        lVar18 = av_gettime_relative();
        lVar18 = lVar18 - *(longlong *)(param_1 + 0x1128);
        iVar2 = (int)((ulonglong)lVar18 >> 0x20);
        bVar17 = (uint)lVar18 < uVar15;
        if ((int)((iVar2 - uVar4) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar2,uVar4) != SBORROW4(iVar2 - uVar4,(uint)bVar17))) {
          uVar15 = FUN_00041fd4(iVar11,param_1,param_1,0);
          if ((int)uVar15 < 0) {
            av_log(*(undefined4 *)(param_1 + 0x1090),0x18,"Failed to reload playlist %d\n",
                   *(undefined4 *)(param_1 + 0x1094));
            return uVar15;
          }
          uVar15 = -(*(int *)(param_1 + 0x1104) >> 0x1f);
          iVar2 = *(int *)(param_1 + 0x1104) + (uint)CARRY4(*(uint *)(param_1 + 0x1100),uVar15);
          uVar15 = *(uint *)(param_1 + 0x1100) + uVar15 >> 1 | iVar2 * -0x80000000;
          uVar4 = iVar2 >> 1;
        }
      }
      iVar6 = *(int *)(param_1 + 0x111c);
      iVar2 = *(int *)(param_1 + 0x1108);
      if (iVar6 < iVar2) {
        av_log(0,0x18,"skipping %d segments ahead, expired from playlists\n",iVar2 - iVar6);
        iVar6 = *(int *)(param_1 + 0x1108);
        *(int *)(param_1 + 0x111c) = iVar6;
        iVar2 = iVar6;
      }
      if (iVar6 < iVar2 + *(int *)(param_1 + 0x110c)) break;
      if (*(int *)(param_1 + 0x10f4) != 0) {
        return 0xdfb9b0bb;
      }
      while( true ) {
        lVar18 = av_gettime_relative();
        lVar18 = lVar18 - *(longlong *)(param_1 + 0x1128);
        iVar2 = (int)((ulonglong)lVar18 >> 0x20);
        bVar17 = (uint)lVar18 < uVar15;
        if ((int)((iVar2 - uVar4) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar2,uVar4) != SBORROW4(iVar2 - uVar4,(uint)bVar17))) break;
        iVar2 = FUN_0002d788(*(undefined4 *)(iVar11 + 0x30));
        if (iVar2 != 0) {
          return 0xabb6a7bb;
        }
        av_usleep(100000);
      }
    }
    uVar15 = FUN_000416dc(iVar11,param_1);
    if ((int)uVar15 < 0) {
      av_log(*(undefined4 *)(param_1 + 0x1090),0x18,"Failed to open segment of playlist %d\n",
             *(undefined4 *)(param_1 + 0x1094));
      return uVar15;
    }
    bVar17 = true;
    iVar2 = *(int *)(param_1 + 0x108c);
  }
  puVar16 = (uint *)(param_1 + 0x1120);
  uVar4 = *puVar16;
  *puVar16 = uVar4 + uVar15;
  *(uint *)(param_1 + 0x1124) =
       *(int *)(param_1 + 0x1124) + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar4,uVar15);
  if (!bVar17) {
    return uVar15;
  }
  puVar7 = (uint *)(param_1 + 0x2140);
  if (*puVar7 == 0) {
    return uVar15;
  }
  piVar9 = (int *)(param_1 + 0x111c);
  bVar5 = false;
  local_e0 = 0;
LAB_00042c02:
  if ((int)uVar15 < 10) {
    if ((int)param_3 < 10) goto LAB_00042c0e;
    uVar12 = 10 - uVar15;
    iVar11 = *(int *)(*(int *)(param_1 + 0x1110) + (*piVar9 - *(int *)(param_1 + 0x1108)) * 4);
    uVar4 = *(uint *)(iVar11 + 0x10);
    iVar11 = *(int *)(iVar11 + 0x14);
    if (iVar11 < 0) {
      uVar14 = uVar12;
    }
    else {
      iVar2 = (int)uVar12 >> 0x1f;
      uVar14 = uVar4 - *puVar16;
      iVar11 = (iVar11 - *(int *)(param_1 + 0x1124)) - (uint)(uVar4 < *puVar16);
      if ((int)((iVar2 - iVar11) - (uint)(uVar12 < uVar14)) < 0 !=
          (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(uVar12 < uVar14)))) {
        uVar14 = uVar12;
      }
    }
    uVar4 = ffurl_read_complete(*(undefined4 *)(param_1 + 0x108c),(int)param_2 + uVar15,uVar14);
    if (0 < (int)uVar4) {
      uVar15 = uVar15 + uVar4;
      uVar14 = *puVar16;
      if (uVar12 == uVar4) {
        bVar5 = bVar17;
      }
      *puVar16 = uVar14 + uVar4;
      *(uint *)(param_1 + 0x1124) =
           *(int *)(param_1 + 0x1124) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar14,uVar4);
      if (9 < (int)uVar15) goto LAB_00042d4e;
      goto LAB_00042c0e;
    }
    if ((int)uVar15 < 1) {
      bVar5 = false;
      goto LAB_00042c12;
    }
  }
  else {
LAB_00042d4e:
    iVar11 = FUN_00048464(param_2,&DAT_000ae028);
    if (iVar11 != 0) {
      iVar11 = *(int *)(*(int *)(param_1 + 0x1110) + (*piVar9 - *(int *)(param_1 + 0x1108)) * 4);
      uVar4 = *(uint *)(iVar11 + 0x10);
      iVar11 = *(int *)(iVar11 + 0x14);
      if (iVar11 < 0) {
        uVar4 = 0x100000;
        iVar11 = 0;
      }
      uVar14 = FUN_00048ea4(param_2);
      iVar2 = (int)uVar14 >> 0x1f;
      uVar12 = uVar14;
      if ((int)uVar15 <= (int)uVar14) {
        uVar12 = uVar15;
      }
      uVar10 = uVar14 - uVar12;
      if ((int)((iVar11 - iVar2) - (uint)(uVar4 < uVar14)) < 0 ==
          (SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)(uVar4 < uVar14)))) {
        iVar2 = uVar14 + local_e0;
        iVar11 = av_fast_realloc(*(undefined4 *)(param_1 + 0x2158),param_1 + 0x215c,iVar2);
        *(int *)(param_1 + 0x2158) = iVar11;
        if (iVar11 != 0) goto code_r0x00042dd2;
      }
      else {
        av_log(*(undefined4 *)(param_1 + 0x1098),0x10,"Too large HLS ID3 tag (%d > %lld bytes)\n",
               uVar14,uVar4,iVar11);
      }
    }
  }
  goto LAB_00042fae;
code_r0x00042dd2:
  uVar15 = uVar15 - uVar12;
  memcpy((void *)(iVar11 + local_e0),param_2,uVar12);
  local_e0 = local_e0 + uVar12;
  memmove(param_2,(void *)((int)param_2 + uVar12),uVar15);
  av_log(*(undefined4 *)(param_1 + 0x1098),0x30,"Stripped %d HLS ID3 bytes\n",uVar12);
  if ((int)uVar10 < 1) goto LAB_00042c02;
  iVar11 = *(int *)(*(int *)(param_1 + 0x1110) + (*piVar9 - *(int *)(param_1 + 0x1108)) * 4);
  uVar4 = *(uint *)(iVar11 + 0x10);
  iVar11 = *(int *)(iVar11 + 0x14);
  if (iVar11 < 0) {
    uVar12 = uVar10;
  }
  else {
    iVar6 = (int)uVar10 >> 0x1f;
    uVar12 = uVar4 - *puVar16;
    iVar11 = (iVar11 - *(int *)(param_1 + 0x1124)) - (uint)(uVar4 < *puVar16);
    if ((int)((iVar6 - iVar11) - (uint)(uVar10 < uVar12)) < 0 !=
        (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)(uVar10 < uVar12)))) {
      uVar12 = uVar10;
    }
  }
  uVar4 = ffurl_read_complete(*(undefined4 *)(param_1 + 0x108c),
                              *(int *)(param_1 + 0x2158) + local_e0,uVar12);
  if (0 < (int)uVar4) {
    uVar12 = *puVar16;
    *puVar16 = uVar12 + uVar4;
    *(uint *)(param_1 + 0x1124) =
         *(int *)(param_1 + 0x1124) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar12,uVar4);
    if (uVar10 == uVar4) {
      av_log(*(undefined4 *)(param_1 + 0x1098),0x30,"Stripped additional %d HLS ID3 bytes\n");
      local_e0 = iVar2;
      goto LAB_00042c02;
    }
  }
LAB_00042c0e:
  uVar4 = uVar15;
LAB_00042c12:
  uVar15 = uVar4;
  if ((int)uVar4 < 0) goto LAB_00042c18;
LAB_00042fae:
  if (uVar15 == 0) {
    bVar5 = true;
  }
  uVar4 = uVar15;
  if (bVar5) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x1110) +
                     (*(int *)(param_1 + 0x111c) - *(int *)(param_1 + 0x1108)) * 4);
    param_3 = param_3 - uVar15;
    uVar14 = *(uint *)(iVar11 + 0x10);
    iVar11 = *(int *)(iVar11 + 0x14);
    uVar12 = param_3;
    if (-1 < iVar11) {
      iVar2 = (int)param_3 >> 0x1f;
      uVar12 = uVar14 - *puVar16;
      iVar11 = (iVar11 - *(int *)(param_1 + 0x1124)) - (uint)(uVar14 < *puVar16);
      if ((int)((iVar2 - iVar11) - (uint)(param_3 < uVar12)) < 0 !=
          (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(param_3 < uVar12)))) {
        uVar12 = param_3;
      }
    }
    uVar12 = FUN_0002d894(*(undefined4 *)(param_1 + 0x108c),(int)param_2 + uVar15,uVar12);
    if ((int)uVar12 < 1) {
      if (uVar12 != 0) {
        if (uVar15 == 0) {
          uVar4 = uVar12;
        }
        goto LAB_00042c18;
      }
    }
    else {
      uVar4 = *puVar16;
      *puVar16 = uVar4 + uVar12;
      *(uint *)(param_1 + 0x1124) =
           *(int *)(param_1 + 0x1124) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar4,uVar12);
    }
    uVar4 = uVar15 + uVar12;
  }
LAB_00042c18:
  if (*(int *)(param_1 + 0x2158) != 0) {
    FUN_0002dc08(auStack_b0,*(int *)(param_1 + 0x2158),local_e0,0,0,0,0,0);
    uVar13 = *(undefined4 *)(param_1 + 0x1098);
    local_b8 = 0;
    local_b4 = (int *)0x0;
    FUN_00048edc(auStack_b0,&local_b8,&DAT_000ae028,&local_b4);
    if (local_b4 == (int *)0x0) {
      local_e4 = local_b4;
    }
    else {
      local_e0 = 0;
      uStack_dc = 0x80000000;
      local_e4 = (int *)0x0;
      piVar9 = local_b4;
      do {
        __s1 = (char *)*piVar9;
        iVar11 = strcmp(__s1,"PRIV");
        if (iVar11 == 0) {
          puVar3 = (undefined4 *)piVar9[1];
          if (puVar3[2] == 8) {
            iVar11 = strcmp((char *)*puVar3,"com.apple.streaming.transportStreamTimestamp");
            if (iVar11 == 0) {
              uVar15 = (uint)((ulonglong)*(undefined8 *)puVar3[1] >> 0x20);
              uVar12 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18;
              uVar10 = (uint)*(undefined8 *)puVar3[1];
              uVar15 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8;
              uVar14 = uVar15 | uVar10 >> 0x18;
              av_log(uVar13,0x30,"HLS ID3 audio timestamp %lld\n",uVar10,uVar12,uVar14);
              uVar15 = uVar15 | uVar10 >> 0x18 & 0xfffffffe;
              if (uVar15 == 0) {
                local_e0 = uVar12;
                uStack_dc = uVar14;
              }
              else {
                av_log(uVar13,0x10,"Invalid HLS ID3 audio timestamp %lld\n",uVar15,uVar12,uVar14);
              }
            }
          }
        }
        else {
          iVar11 = strcmp(__s1,"APIC");
          if (iVar11 == 0) {
            local_e4 = (int *)piVar9[1];
          }
        }
        piVar9 = (int *)piVar9[2];
      } while (piVar9 != (int *)0x0);
      if (uStack_dc != 0x80000000 || local_e0 != 0) {
        *(uint *)(param_1 + 0x2148) = local_e0;
        *(uint *)(param_1 + 0x214c) = uStack_dc;
        *(undefined8 *)(param_1 + 0x2150) = 0;
      }
    }
    uVar13 = local_b8;
    if (*(int *)(param_1 + 0x2164) == 0) {
      if (*(int *)(param_1 + 0x216c) != 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","!pls->id3_deferred_extra","libavformat/hls.c",
               0x309);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar11 = *(int *)(param_1 + 0x1098);
      *(undefined4 *)(param_1 + 0x2164) = 1;
      if (*(int *)(iVar11 + 0x18) == 0) {
        *(int **)(param_1 + 0x216c) = local_b4;
      }
      else {
        FUN_00048fe4(iVar11,&local_b4);
        iVar11 = *(int *)(param_1 + 0x1098);
      }
      av_dict_copy(iVar11 + 0x474,local_b8,0);
      *(undefined4 *)(param_1 + 0x2160) = local_b8;
    }
    else {
      if (*(int *)(param_1 + 0x2168) == 0) {
        puVar3 = (undefined4 *)0x0;
        while (puVar3 = (undefined4 *)av_dict_get(uVar13,&DAT_000b1968,puVar3,2),
              puVar3 != (undefined4 *)0x0) {
          iVar11 = av_dict_get(*(undefined4 *)(param_1 + 0x2160),*puVar3,0,1);
          if ((iVar11 == 0) ||
             (iVar11 = strcmp(*(char **)(iVar11 + 4),(char *)puVar3[1]), iVar11 != 0))
          goto LAB_000430fc;
        }
        if (local_e4 == (int *)0x0) goto LAB_00043066;
        if (*(int *)(*(int *)(param_1 + 0x1098) + 0x18) == 2) {
          iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x1098) + 0x1c) + 4);
          __s2 = *(void **)(iVar11 + 0x80);
          if (__s2 != (void *)0x0) {
            __n = *(size_t *)(iVar11 + 0x84);
            if ((__n == *(int *)(*local_e4 + 8) - 0x20U) &&
               (iVar11 = memcmp(*(void **)(*local_e4 + 4),__s2,__n), iVar11 == 0))
            goto LAB_00043066;
          }
        }
LAB_000430fc:
        avpriv_report_missing_feature
                  (*(undefined4 *)(param_1 + 0x1098),
                   "Changing ID3 metadata in HLS audio elementary stream");
        *(undefined4 *)(param_1 + 0x2168) = 1;
      }
LAB_00043066:
      av_dict_free(&local_b8);
    }
    if (*(int *)(param_1 + 0x216c) == 0) {
      FUN_00048f20(&local_b4);
    }
  }
  if (*puVar7 == 0xffffffff) {
    *puVar7 = (uint)(*(int *)(param_1 + 0x214c) != -0x80000000 || *(int *)(param_1 + 0x2148) != 0);
  }
  return uVar4;
}
