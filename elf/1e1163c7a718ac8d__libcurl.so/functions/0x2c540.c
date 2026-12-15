// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_00049440、FUN_00049488、SBORROW4，使用字符串 "Could not DoH-resolve: %s"，并访问全局量 LAB_0002321e，根据条件分支处理。
// 名称：FUN_0002c540
// 地址：0x2c540
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002c540(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  void *__dest;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *extraout_r2;
  undefined4 uVar11;
  uint *extraout_r2_00;
  uint *extraout_r2_01;
  uint uVar12;
  undefined2 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  undefined1 *__s;
  undefined4 uVar20;
  int iVar21;
  short sVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  longlong lVar30;
  undefined8 uVar31;
  int local_318;
  uint local_30c;
  undefined4 local_304;
  uint local_2dc [4];
  char acStack_2ca [118];
  undefined1 auStack_254 [16];
  undefined1 auStack_244 [16];
  undefined1 auStack_234 [16];
  undefined1 auStack_224 [16];
  undefined4 local_214 [120];
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;

  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b3) << 0x1d)) {
    iVar17 = *(int *)(param_1 + 0x8bc);
    *param_2 = 0;
    if (iVar17 == 0) {
      return 6;
    }
    pthread_mutex_lock(*(pthread_mutex_t **)(iVar17 + 0x10));
    iVar24 = *(int *)(iVar17 + 0x14);
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar17 + 0x10));
    if (iVar24 == 0) {
      FUN_00049440(local_214 + 0x7d);
      lVar30 = FUN_00049488(in_stack_ffffffe0,in_stack_ffffffe4,*(undefined4 *)(param_1 + 0x718),
                            *(undefined4 *)(param_1 + 0x71c));
      uVar10 = *(uint *)(iVar17 + 4);
      if (lVar30 < 0) {
        lVar30 = 0;
      }
      iVar24 = (int)((ulonglong)lVar30 >> 0x20);
      if (uVar10 == 0) {
        uVar10 = 1;
        *(undefined4 *)(iVar17 + 4) = 1;
      }
      else {
        iVar8 = *(int *)(iVar17 + 0xc);
        bVar29 = (uint)lVar30 < *(uint *)(iVar17 + 8);
        if ((int)((iVar24 - iVar8) - (uint)bVar29) < 0 ==
            (SBORROW4(iVar24,iVar8) != SBORROW4(iVar24 - iVar8,(uint)bVar29))) {
          uVar10 = uVar10 << 1;
          *(uint *)(iVar17 + 4) = uVar10;
        }
        if (0xfa < uVar10) {
          uVar10 = 0xfa;
          *(undefined4 *)(iVar17 + 4) = 0xfa;
        }
      }
      *(ulonglong *)(iVar17 + 8) = lVar30 + (ulonglong)uVar10;
      uVar20 = 0;
      local_28 = 1;
      FUN_00039c60(param_1);
    }
    else {
      iVar24 = *(int *)(param_1 + 0x8bc);
      FUN_0002bc68(param_1,*(undefined4 *)(iVar24 + 0x2c),*(undefined4 *)(iVar24 + 0x30));
      iVar17 = *(int *)(param_1 + 0x8b8);
      *(undefined4 *)(iVar24 + 0x30) = 0;
      if (iVar17 != 0) {
        FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
        *param_2 = *(int *)(param_1 + 0x8b8);
        return 0;
      }
      uVar20 = FUN_0002c98c(param_1);
      FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
    }
    return uVar20;
  }
  iVar17 = *(int *)(param_1 + 0x110);
  *param_2 = 0;
  if (iVar17 == 0) {
    return 0x1b;
  }
  if ((*(int *)(iVar17 + 4) == 0) && (*(int *)(iVar17 + 0x220) == 0)) {
    FUN_00020dc4(param_1,"Could not DoH-resolve: %s",*(undefined4 *)(param_1 + 0x8b4));
    if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x1b0) & 0x20) == 0) {
      local_304 = 6;
    }
    else {
      local_304 = 5;
    }
  }
  else {
    local_2dc[0] = *(uint *)(iVar17 + 0x43c);
    if (local_2dc[0] == 0) {
      __s = auStack_254;
      local_2dc[1] = local_2dc[0];
      curl_multi_remove_handle(*(undefined4 *)(param_1 + 0x70));
      FUN_0004bd54(iVar17 + 4);
      curl_multi_remove_handle(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(iVar17 + 0x220));
      FUN_0004bd54(iVar17 + 0x220);
      memset(__s,0,0x22c);
      local_30 = 0x7fffffff;
      FUN_00023ba0(__s,0x100);
      FUN_00023ba0(auStack_244,0x100);
      FUN_00023ba0(auStack_234,0x100);
      FUN_00023ba0(auStack_224,0x100);
      local_318 = 0;
      iVar24 = iVar17;
LAB_0002321e:
      if (*(int *)(iVar24 + 8) == 0) goto LAB_00023308;
      iVar8 = iVar24 + 0x210;
      puVar18 = local_2dc + 2;
      pcVar4 = (char *)FUN_00023c70(iVar8);
      uVar10 = FUN_00023c74(iVar8);
      uVar12 = *(uint *)(iVar24 + 8);
      local_2dc[2] = 0xc;
      if (uVar10 < 0xc) {
        local_2dc[local_318] = 4;
        pcVar4 = "Too small";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      if (pcVar4 == (char *)0x0) {
        local_2dc[local_318] = 0xc;
        pcVar4 = "Bad ID";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      if (*pcVar4 != '\0') {
        local_2dc[local_318] = 0xc;
        pcVar4 = "Bad ID";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      if (pcVar4[1] != '\0') {
        local_2dc[local_318] = 0xc;
        pcVar4 = "Bad ID";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      if ((pcVar4[3] & 0xfU) != 0) {
        local_2dc[local_318] = 8;
        pcVar4 = "Bad RCODE";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      sVar22 = CONCAT11(pcVar4[4],pcVar4[5]);
      if (sVar22 != 0) {
        do {
          sVar22 = sVar22 + -1;
          uVar31 = FUN_00022ae4(pcVar4,uVar10);
          uVar10 = (uint)((ulonglong)uVar31 >> 0x20);
          uVar7 = (uint)uVar31;
          if (uVar7 != 0) goto LAB_0002329e;
          if (uVar10 < *extraout_r2 + 4) goto LAB_000236b2;
          *extraout_r2 = *extraout_r2 + 4;
        } while (sVar22 != 0);
        puVar18 = extraout_r2;
      }
      sVar22 = CONCAT11(pcVar4[6],pcVar4[7]);
      if (sVar22 == 0) {
        local_30c = 0;
      }
      else {
        do {
          uVar7 = FUN_00022ae4(pcVar4,uVar10,puVar18);
          if (uVar7 != 0) goto LAB_0002329e;
          uVar7 = *puVar18;
          if (uVar10 < uVar7 + 2) goto LAB_000236b2;
          uVar3 = CONCAT11(pcVar4[uVar7],pcVar4[uVar7 + 1]);
          local_30c = (uint)uVar3;
          if ((local_30c != 5 && local_30c != 0x27) && (uVar12 != local_30c)) {
            uVar10 = 9;
            pcVar4 = "Unexpected TYPE";
            goto LAB_000236b8;
          }
          uVar26 = uVar7 + 4;
          if (uVar10 < uVar26) goto LAB_000236b2;
          if (CONCAT11(pcVar4[uVar7 + 2],pcVar4[uVar7 + 3]) != 1) {
            uVar10 = 10;
            pcVar4 = "Unexpected CLASS";
            goto LAB_000236b8;
          }
          *puVar18 = uVar26;
          if (uVar10 < uVar7 + 8) goto LAB_000236b2;
          uVar27 = *(uint *)(pcVar4 + uVar26);
          uVar26 = uVar7 + 10;
          uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
                   uVar27 >> 0x18;
          if (uVar27 < local_30) {
            local_30 = uVar27;
          }
          if (uVar10 < uVar26) goto LAB_000236b2;
          cVar1 = pcVar4[uVar7 + 8];
          cVar2 = pcVar4[uVar7 + 9];
          *puVar18 = uVar26;
          iVar25 = local_34;
          uVar27 = (uint)CONCAT11(cVar1,cVar2);
          uVar28 = uVar26 + uVar27;
          if (uVar10 < uVar28) goto LAB_000236b2;
          if (uVar3 == 5) {
            if (local_2c != 4) {
              puVar16 = __s + local_2c * 0x10;
              iVar25 = 0x80;
              local_2c = local_2c + 1;
              while( true ) {
                if (uVar10 <= uVar26) goto LAB_000236b2;
                uVar7 = (uint)(byte)pcVar4[uVar26];
                if ((uVar7 & 0xc0) != 0xc0) break;
                if (uVar10 <= uVar26 + 1) goto LAB_000236b2;
                uVar26 = (uint)(byte)pcVar4[uVar26 + 1] | (uVar7 & 0x3f) << 8;
LAB_000238e4:
                iVar25 = iVar25 + -1;
                if (iVar25 == 0) {
                  uVar10 = 3;
                  pcVar4 = "Label loop";
                  goto LAB_000236b8;
                }
              }
              if ((pcVar4[uVar26] & 0xc0U) != 0) {
LAB_000239a0:
                uVar10 = 1;
                pcVar4 = "Bad label";
                goto LAB_000236b8;
              }
              if (uVar7 != 0) {
                iVar9 = FUN_00023c74(puVar16);
                if ((iVar9 == 0) || (iVar9 = thunk_FUN_00023ad8(puVar16,".",1), iVar9 == 0)) {
                  iVar9 = uVar26 + 1;
                  uVar26 = iVar9 + uVar7;
                  if (uVar10 < uVar26) goto LAB_000239a0;
                  iVar9 = thunk_FUN_00023ad8(puVar16,pcVar4 + iVar9,uVar7);
                  if (iVar9 == 0) goto LAB_000238e4;
                }
                uVar10 = 5;
                pcVar4 = "Out of memory";
                goto LAB_000236b8;
              }
              uVar28 = uVar27 + *puVar18;
            }
          }
          else if (uVar3 == 0x1c) {
            if (uVar27 != 0x10) {
              uVar10 = 6;
              pcVar4 = "RDATA length";
              goto LAB_000236b8;
            }
            if (local_34 < 0x18) {
              iVar9 = local_34 * 0x14;
              local_214[local_34 * 5] = 0x1c;
              uVar20 = *(undefined4 *)(pcVar4 + uVar7 + 0xe);
              uVar11 = *(undefined4 *)(pcVar4 + uVar7 + 0x12);
              uVar15 = *(undefined4 *)(pcVar4 + uVar7 + 0x16);
              *(undefined4 *)(__s + iVar9 + 0x44) = *(undefined4 *)(pcVar4 + uVar26);
              local_214[iVar25 * 5 + 2] = uVar20;
              local_214[iVar25 * 5 + 3] = uVar11;
              local_214[iVar25 * 5 + 4] = uVar15;
              local_34 = local_34 + 1;
            }
          }
          else if (uVar3 == 1) {
            if (uVar27 != 4) {
              uVar10 = 6;
              pcVar4 = "RDATA length";
              goto LAB_000236b8;
            }
            if (local_34 < 0x18) {
              iVar25 = local_34 * 5;
              local_214[local_34 * 5] = 1;
              local_214[iVar25 + 1] = *(undefined4 *)(pcVar4 + uVar26);
              local_34 = local_34 + 1;
            }
          }
          *puVar18 = uVar28;
          sVar22 = sVar22 + -1;
        } while (sVar22 != 0);
      }
      sVar22 = CONCAT11(pcVar4[8],pcVar4[9]);
      if (sVar22 != 0) {
        do {
          sVar22 = sVar22 + -1;
          uVar31 = FUN_00022ae4(pcVar4,uVar10);
          uVar10 = (uint)((ulonglong)uVar31 >> 0x20);
          uVar7 = (uint)uVar31;
          if (uVar7 != 0) goto LAB_0002329e;
          uVar12 = *extraout_r2_00;
          if (((uVar10 < uVar12 + 8) || (uVar10 < uVar12 + 10)) ||
             (uVar12 = uVar12 + 10 + (uint)CONCAT11(pcVar4[uVar12 + 8],pcVar4[uVar12 + 9]),
             uVar10 < uVar12)) goto LAB_000236b2;
          *extraout_r2_00 = uVar12;
        } while (sVar22 != 0);
        puVar18 = extraout_r2_00;
      }
      sVar22 = CONCAT11(pcVar4[10],pcVar4[0xb]);
      if (sVar22 != 0) {
        do {
          sVar22 = sVar22 + -1;
          uVar31 = FUN_00022ae4(pcVar4,uVar10);
          uVar10 = (uint)((ulonglong)uVar31 >> 0x20);
          uVar7 = (uint)uVar31;
          if (uVar7 != 0) goto LAB_0002329e;
          uVar12 = *extraout_r2_01;
          if (((uVar10 < uVar12 + 8) || (uVar10 < uVar12 + 10)) ||
             (uVar12 = (uint)CONCAT11(pcVar4[uVar12 + 8],pcVar4[uVar12 + 9]) + uVar12 + 10,
             uVar10 < uVar12)) goto LAB_000236b2;
          *extraout_r2_01 = uVar12;
        } while (sVar22 != 0);
        puVar18 = extraout_r2_01;
      }
      if (uVar10 != *puVar18) {
        local_2dc[local_318] = 7;
        pcVar4 = "Malformat";
        FUN_00023bac(iVar8);
        goto LAB_000235a2;
      }
      if ((local_30c == 2) || (local_2c != 0)) {
        local_2dc[local_318] = 0;
        FUN_00023bac(iVar8);
      }
      else {
        if (local_34 == 0) {
          local_2dc[local_318] = 0xb;
          pcVar4 = "No content";
          FUN_00023bac(iVar8);
          goto LAB_000235a2;
        }
        local_2dc[local_318] = 0;
        FUN_00023bac(iVar8);
      }
      goto LAB_00023308;
    }
    local_304 = 0;
  }
  return local_304;
LAB_0002329e:
  local_2dc[local_318] = uVar7;
  pcVar4 = "bad error code";
  FUN_00023bac(iVar8);
  if (uVar7 < 0xe) {
    pcVar4 = (&PTR_DAT_000743b0)[uVar7];
  }
  goto LAB_000235a2;
LAB_000236b2:
  uVar10 = 2;
  pcVar4 = "Out of range";
LAB_000236b8:
  local_2dc[local_318] = uVar10;
  FUN_00023bac(iVar8);
LAB_000235a2:
  if (*(int *)(iVar24 + 8) == 1) {
    pcVar14 = "A";
  }
  else {
    pcVar14 = "AAAA";
  }
  FUN_00020e30(param_1,"DoH: %s type %s for %s",pcVar4,pcVar14,*(undefined4 *)(iVar17 + 0x444));
LAB_00023308:
  iVar24 = iVar24 + 0x21c;
  if (local_318 != 0) goto code_r0x00023314;
  local_318 = 1;
  goto LAB_0002321e;
LAB_00023650:
  FUN_00020e30(param_1,"%s",local_2dc + 2);
LAB_0002338a:
  iVar24 = iVar24 + 1;
  puVar16 = puVar16 + 0x14;
  if (local_34 <= iVar24) goto LAB_000233c8;
  goto LAB_00023396;
LAB_000233c8:
  if (0 < local_2c) goto LAB_000233d4;
  goto LAB_000233fe;
code_r0x00023314:
  if ((local_2dc[0] != 0) && (local_2dc[1] != 0)) {
    local_304 = 6;
    goto LAB_0002354e;
  }
  FUN_00020e30(param_1,"DoH Host name: %s",*(undefined4 *)(iVar17 + 0x444));
  FUN_00020e30(param_1,"TTL: %u seconds",local_30);
  if (0 < local_34) {
    iVar24 = 0;
    puVar16 = __s;
LAB_00023396:
    do {
      if (*(int *)(puVar16 + 0x40) != 1) {
        if (*(int *)(puVar16 + 0x40) == 0x1c) {
          pcVar4 = acStack_2ca;
          curl_msnprintf(local_2dc + 2,0x80,"DoH AAAA: ");
          iVar8 = 2;
          iVar25 = 0x76;
          puVar23 = puVar16;
          do {
            if (iVar8 == 2) {
              curl_msnprintf(pcVar4,iVar25,"%s%02x%02x",&DAT_00061b48,puVar23[0x44],puVar23[0x45]);
              sVar5 = strlen(pcVar4);
            }
            else {
              curl_msnprintf(pcVar4,iVar25,"%s%02x%02x",":",puVar23[0x44],puVar23[0x45]);
              sVar5 = strlen(pcVar4);
              if (iVar8 == 0x10) goto LAB_00023650;
            }
            iVar25 = iVar25 - sVar5;
            pcVar4 = pcVar4 + sVar5;
            iVar8 = iVar8 + 2;
            puVar23 = puVar23 + 2;
          } while( true );
        }
        goto LAB_0002338a;
      }
      iVar24 = iVar24 + 1;
      FUN_00020e30(param_1,"DoH A: %u.%u.%u.%u",puVar16[0x44],puVar16[0x45],puVar16[0x46],
                   puVar16[0x47]);
      puVar16 = puVar16 + 0x14;
    } while (iVar24 < local_34);
    goto LAB_000233c8;
  }
  if (local_2c < 1) {
    return 0x1b;
  }
LAB_000233d4:
  iVar24 = 0;
  puVar16 = __s;
  do {
    iVar24 = iVar24 + 1;
    uVar20 = FUN_00023c6c(puVar16);
    puVar16 = puVar16 + 0x10;
    FUN_00020e30(param_1,"CNAME: %s",uVar20);
  } while (iVar24 < local_2c);
LAB_000233fe:
  iVar24 = local_34;
  pcVar4 = *(char **)(iVar17 + 0x444);
  uVar10 = *(uint *)(iVar17 + 0x440);
  sVar5 = strlen(pcVar4);
  if (iVar24 < 1) {
LAB_0002351c:
    if (0 < local_2c) {
      iVar17 = 0;
      do {
        iVar17 = iVar17 + 1;
        FUN_00023bac(__s);
        __s = __s + 0x10;
      } while (iVar17 < local_2c);
    }
    return 0x1b;
  }
  iVar24 = 0;
  iVar25 = 0;
  uVar3 = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
  puVar19 = local_214 + 1;
  iVar8 = 0;
  do {
    if (puVar19[-1] == 0x1c) {
      iVar9 = 0x1c;
    }
    else {
      iVar9 = 0x10;
    }
    if (puVar19[-1] == 0x1c) {
      iVar21 = 10;
    }
    else {
      iVar21 = 2;
    }
    iVar6 = (*DAT_00075880)(1,iVar9 + sVar5 + 0x21);
    __dest = (void *)(iVar6 + 0x20 + iVar9);
    if (iVar6 == 0) {
      FUN_0002093c(iVar24);
      goto LAB_0002351c;
    }
    *(int *)(iVar6 + 0x18) = iVar6 + 0x20;
    if (iVar24 == 0) {
      iVar24 = iVar6;
    }
    *(void **)(iVar6 + 0x14) = __dest;
    memcpy(__dest,pcVar4,sVar5 + 1);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x1c) = iVar6;
    }
    *(int *)(iVar6 + 4) = iVar21;
    *(undefined4 *)(iVar6 + 8) = 1;
    *(int *)(iVar6 + 0x10) = iVar9;
    if (iVar21 == 2) {
      puVar13 = *(undefined2 **)(iVar6 + 0x18);
      *(undefined4 *)(puVar13 + 2) = *puVar19;
      *puVar13 = 2;
      puVar13[1] = uVar3;
    }
    else if (iVar21 == 10) {
      puVar13 = *(undefined2 **)(iVar6 + 0x18);
      uVar15 = *puVar19;
      uVar20 = puVar19[1];
      uVar11 = puVar19[2];
      *(undefined4 *)(puVar13 + 10) = puVar19[3];
      *(undefined4 *)(puVar13 + 4) = uVar15;
      *(undefined4 *)(puVar13 + 6) = uVar20;
      *(undefined4 *)(puVar13 + 8) = uVar11;
      *puVar13 = 10;
      puVar13[1] = uVar3;
    }
    iVar25 = iVar25 + 1;
    puVar19 = puVar19 + 5;
    iVar8 = iVar6;
  } while (iVar25 < local_34);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  iVar17 = FUN_0002bf5c(param_1,iVar24,*(undefined4 *)(iVar17 + 0x444),0,
                        *(undefined4 *)(iVar17 + 0x440));
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,3);
  }
  if (iVar17 == 0) {
    local_304 = 6;
    FUN_0002093c(iVar24);
  }
  else {
    *(int *)(param_1 + 0x8b8) = iVar17;
    *param_2 = iVar17;
    local_304 = 0;
  }
LAB_0002354e:
  if (0 < local_2c) {
    iVar17 = 0;
    do {
      iVar17 = iVar17 + 1;
      FUN_00023bac(__s);
      __s = __s + 0x10;
    } while (iVar17 < local_2c);
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x110) = 0;
  return local_304;
}
