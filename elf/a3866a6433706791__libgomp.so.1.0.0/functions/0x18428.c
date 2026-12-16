// 功能：实现 _INIT_1：初始化、分配或创建对象并建立所需关联；调用 block、getenv、__ctype_b_loc、strncasecmp、FUN_00019fb0，使用字符串 "OMP_SCHEDULE"，并访问全局量 LAB_00018490，按多分支选择处理路径。
// 名称：_INIT_1
// 地址：0x18428
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018f4c) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_1(void)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t sVar13;
  __int32_t **pp_Var14;
  uint uVar15;
  void *__dest;
  uint uVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  ulong uVar24;
  byte *__ptr;
  ushort uVar25;
  ushort *puVar26;
  ulong uVar27;
  byte *__s1;
  ulong *__ptr_00;
  ulong *puVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  ulonglong uVar33;
  uint local_60;
  byte local_41;
  uint local_40;
  size_t local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  byte *local_2c [2];

  local_3c = 0;
  pbVar4 = (byte *)getenv("OMP_SCHEDULE");
  if (pbVar4 != (byte *)0x0) {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar21 = puVar26[*pbVar20] & 0x2000;
      pbVar4 = pbVar20 + 1;
    } while ((puVar26[*pbVar20] & 0x2000) != 0);
    iVar6 = strncasecmp((char *)pbVar20,"monotonic",9);
    if (iVar6 == 0) {
      pbVar4 = pbVar20 + 9;
      uVar21 = 1;
LAB_00018490:
      uVar16 = (uint)*pbVar4;
      uVar25 = puVar26[uVar16];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar4 = pbVar4 + 1;
        uVar16 = (uint)*pbVar4;
        uVar25 = puVar26[uVar16];
      }
      if (uVar16 == 0x3a) {
        pbVar20 = pbVar4 + 1;
        uVar25 = puVar26[pbVar4[1]];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar25 = puVar26[*pbVar20];
        }
        goto LAB_000184c6;
      }
LAB_00018c32:
      FUN_00019fb0("Unknown value for environment variable OMP_SCHEDULE");
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"nonmonotonic",0xc);
      if (iVar6 == 0) {
        pbVar4 = pbVar20 + 0xc;
        uVar21 = 0xffffffff;
        goto LAB_00018490;
      }
LAB_000184c6:
      iVar6 = strncasecmp((char *)pbVar20,"static",6);
      if (iVar6 == 0) {
        pbVar20 = pbVar20 + 6;
        DAT_000421d4 = 1;
      }
      else {
        iVar6 = strncasecmp((char *)pbVar20,"dynamic",7);
        if (iVar6 == 0) {
          pbVar20 = pbVar20 + 7;
          DAT_000421d4 = 2;
        }
        else {
          iVar6 = strncasecmp((char *)pbVar20,"guided",6);
          if (iVar6 == 0) {
            pbVar20 = pbVar20 + 6;
            DAT_000421d4 = 3;
          }
          else {
            iVar6 = strncasecmp((char *)pbVar20,"auto",4);
            if (iVar6 != 0) goto LAB_00018c32;
            pbVar20 = pbVar20 + 4;
            DAT_000421d4 = 4;
          }
        }
      }
      if ((uVar21 == 1) || ((uVar21 == 0 && (DAT_000421d4 == 1)))) {
        DAT_000421d4 = DAT_000421d4 | 0x80000000;
      }
      uVar21 = (uint)*pbVar20;
      uVar25 = puVar26[uVar21];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar20 = pbVar20 + 1;
        uVar21 = (uint)*pbVar20;
        uVar25 = puVar26[uVar21];
      }
      if (uVar21 == 0) {
        DAT_000421d8 = (ulong)((DAT_000421d4 & 0x7fffffff) != 1);
      }
      else {
        if (uVar21 != 0x2c) goto LAB_00018c32;
        uVar21 = (uint)pbVar20[1];
        pbVar20 = pbVar20 + 1;
        uVar25 = puVar26[uVar21];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar21 = (uint)*pbVar20;
          uVar25 = puVar26[uVar21];
        }
        if (uVar21 != 0) {
          piVar7 = __errno_location();
          *piVar7 = 0;
          uVar8 = strtoul((char *)pbVar20,(char **)local_2c,10);
          if (*piVar7 == 0) {
            while( true ) {
              if (-1 < (int)((uint)(*ppuVar5)[*local_2c[0]] << 0x12)) break;
              local_2c[0] = local_2c[0] + 1;
            }
            if (*local_2c[0] == 0) {
              if ((uVar8 == 0) && (uVar8 = 0, (DAT_000421d4 & 0x7fffffff) != 1)) {
                uVar8 = 1;
              }
              DAT_000421d8 = uVar8;
              goto LAB_00018588;
            }
          }
        }
        FUN_00019fb0("Invalid value for chunk size in environment variable OMP_SCHEDULE");
      }
    }
  }
LAB_00018588:
  FUN_00017e28("OMP_DYNAMIC",&DAT_000421e4);
  FUN_00017e28("OMP_NESTED",&DAT_000421e5);
  FUN_00017e28("OMP_CANCELLATION",&DAT_000423bc);
  FUN_00017e28("OMP_DISPLAY_AFFINITY",&DAT_00042420);
  FUN_000183f4("OMP_DEFAULT_DEVICE",&DAT_000421dc,0);
  FUN_000183f4("OMP_MAX_TASK_PRIORITY",&DAT_000423c0,0);
  FUN_00017eb4("OMP_MAX_ACTIVE_LEVELS",&DAT_000421ec,1,0);
  iVar6 = FUN_00017eb4("OMP_THREAD_LIMIT",&local_40,0);
  if (iVar6 != 0) {
    DAT_000421e0 = local_40 | (int)local_40 >> 0x1f;
  }
  FUN_000183f4("GOMP_DEBUG",&DAT_00042428,1);
  FUN_00025b24();
  DAT_000421f0 = DAT_000421d0;
  pbVar4 = (byte *)getenv("OMP_NUM_THREADS");
  if (pbVar4 == (byte *)0x0) {
LAB_0001867e:
    DAT_000421d0 = DAT_000421f0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    do {
      pbVar20 = pbVar4;
      uVar25 = (*ppuVar5)[*pbVar20];
      pbVar4 = pbVar20 + 1;
    } while ((uVar25 & 0x2000) != 0);
    if (*pbVar20 == 0) {
LAB_00018664:
      __ptr_00 = (ulong *)0x0;
LAB_00018668:
      free(__ptr_00);
      FUN_00019fb0("Invalid value for environment variable %s","OMP_NUM_THREADS");
      goto LAB_0001867e;
    }
    puVar9 = (uint *)__errno_location();
    *puVar9 = uVar25 & 0x2000;
    uVar8 = strtoul((char *)pbVar20,(char **)local_2c,10);
    if ((*puVar9 != 0) || ((int)uVar8 < 1)) goto LAB_00018664;
    puVar26 = *ppuVar5;
    uVar21 = (uint)*local_2c[0];
    uVar25 = puVar26[uVar21];
    while ((int)((uint)uVar25 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar21 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      if (uVar21 == 0x2c) {
        uVar16 = 0;
        uVar21 = 0;
        puVar28 = (ulong *)0x0;
        do {
          pbVar20 = local_2c[0];
          pbVar4 = local_2c[0] + 1;
          uVar15 = uVar21;
          __ptr_00 = puVar28;
          if (uVar21 == uVar16) {
            if (uVar21 == 0) {
              __ptr_00 = realloc(puVar28,0x40);
              if (__ptr_00 == (ulong *)0x0) goto LAB_00019ad0;
              puVar26 = *ppuVar5;
              uVar16 = 0x10;
              uVar15 = 1;
              *__ptr_00 = uVar8;
            }
            else {
              __ptr_00 = realloc(puVar28,uVar21 << 3);
              uVar16 = uVar21 << 1;
              if (__ptr_00 == (ulong *)0x0) {
LAB_00019ad0:
                free(puVar28);
                FUN_00019fb0("Out of memory while trying to parse environment variable %s",
                             "OMP_NUM_THREADS");
                goto LAB_0001867e;
              }
              puVar26 = *ppuVar5;
            }
          }
          uVar21 = (uint)pbVar20[1];
          uVar25 = puVar26[uVar21];
          while ((int)((uint)uVar25 << 0x12) < 0) {
            pbVar4 = pbVar4 + 1;
            uVar21 = (uint)*pbVar4;
            uVar25 = puVar26[uVar21];
          }
          if (uVar21 == 0) goto LAB_00018668;
          *puVar9 = 0;
          uVar8 = strtoul((char *)pbVar4,(char **)local_2c,10);
          if ((*puVar9 != 0) || ((int)uVar8 < 1)) goto LAB_00018668;
          uVar21 = uVar15 + 1;
          __ptr_00[uVar15] = uVar8;
          puVar26 = *ppuVar5;
          uVar15 = (uint)*local_2c[0];
          uVar25 = puVar26[uVar15];
          while ((int)((uint)uVar25 << 0x12) < 0) {
            local_2c[0] = local_2c[0] + 1;
            uVar15 = (uint)*local_2c[0];
            uVar25 = puVar26[uVar15];
          }
          if (uVar15 == 0) {
            DAT_000421d0 = *__ptr_00;
            DAT_00042418 = __ptr_00;
            DAT_00042468 = uVar21;
            goto LAB_00018688;
          }
          if (uVar15 != 0x2c) goto LAB_00018668;
          puVar28 = __ptr_00;
        } while( true );
      }
      goto LAB_00018664;
    }
    DAT_000421d0 = uVar8;
  }
LAB_00018688:
  pbVar4 = (byte *)getenv("OMP_PROC_BIND");
  if (pbVar4 == (byte *)0x0) {
    local_60 = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar21 = puVar26[*pbVar20] & 0x2000;
      pbVar4 = pbVar20 + 1;
    } while ((puVar26[*pbVar20] & 0x2000) != 0);
    pbVar4 = (byte *)0x0;
    if (*pbVar20 != 0) {
      pcVar12 = s_false_000421f4;
LAB_000186be:
      uVar16 = (uint)(byte)pcVar12[7];
      iVar6 = strncasecmp((char *)pbVar20,pcVar12,uVar16);
      if (iVar6 != 0) goto code_r0x000186d4;
      uVar15 = (uint)pbVar20[uVar16];
      pbVar20 = pbVar20 + uVar16;
      bVar18 = (&DAT_000421fc)[uVar21 * 0xc];
      uVar25 = puVar26[uVar15];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar20 = pbVar20 + 1;
        uVar15 = (uint)*pbVar20;
        uVar25 = puVar26[uVar15];
      }
      if (uVar15 == 0) {
        DAT_000421e6 = bVar18;
LAB_0001944e:
        local_60 = (uint)(DAT_000421e6 == 0);
        goto LAB_000186f6;
      }
      if (uVar15 == 0x2c && 1 < bVar18) {
        __s1 = pbVar20 + 1;
        uVar21 = 0;
        uVar16 = 0;
        __ptr = (byte *)0x0;
        do {
          if (uVar16 == 0) {
            pbVar4 = realloc(__ptr,0x10);
            if (pbVar4 == (byte *)0x0) {
LAB_00019ae6:
              free(__ptr);
              FUN_00019fb0("Out of memory while trying to parse environment variable %s",
                           "OMP_PROC_BIND");
              local_60 = 0;
              goto LAB_000186f6;
            }
            uVar16 = 0x10;
            uVar15 = 1;
            *pbVar4 = bVar18;
          }
          else {
            uVar16 = uVar16 << 1;
            pbVar4 = realloc(__ptr,uVar16);
            if (pbVar4 == (byte *)0x0) goto LAB_00019ae6;
            uVar15 = uVar21;
          }
          while( true ) {
            uVar21 = (uint)pbVar20[1];
            uVar25 = puVar26[uVar21];
            while ((int)((uint)uVar25 << 0x12) < 0) {
              __s1 = __s1 + 1;
              uVar21 = (uint)*__s1;
              uVar25 = puVar26[uVar21];
            }
            if (uVar21 == 0) goto LAB_000186dc;
            iVar6 = 2;
            pcVar12 = s_master_0004220c;
            while( true ) {
              uVar29 = (uint)(byte)pcVar12[7];
              iVar17 = strncasecmp((char *)__s1,pcVar12,uVar29);
              if (iVar17 == 0) break;
              iVar6 = iVar6 + 1;
              pcVar12 = pcVar12 + 0xc;
              if (iVar6 == 5) goto LAB_000186dc;
            }
            pbVar20 = __s1 + uVar29;
            uVar21 = uVar15 + 1;
            bVar18 = (&DAT_000421fc)[iVar6 * 0xc];
            pbVar4[uVar15] = bVar18;
            uVar15 = (uint)__s1[uVar29];
            uVar25 = puVar26[uVar15];
            while ((int)((uint)uVar25 << 0x12) < 0) {
              pbVar20 = pbVar20 + 1;
              uVar15 = (uint)*pbVar20;
              uVar25 = puVar26[uVar15];
            }
            if (uVar15 == 0) {
              DAT_000421e6 = *pbVar4;
              DAT_00042424 = uVar21;
              DAT_0004242c = pbVar4;
              goto LAB_0001944e;
            }
            if (uVar15 != 0x2c) goto LAB_000186dc;
            __s1 = pbVar20 + 1;
            __ptr = pbVar4;
            if (uVar21 == uVar16) break;
            uVar15 = uVar21;
          }
        } while( true );
      }
LAB_000186da:
      pbVar4 = (byte *)0x0;
    }
LAB_000186dc:
    local_60 = 0;
    free(pbVar4);
    FUN_00019fb0("Invalid value for environment variable %s","OMP_PROC_BIND");
  }
LAB_000186f6:
  pbVar4 = (byte *)getenv("OMP_PLACES");
  local_38 = pbVar4;
  if (pbVar4 == (byte *)0x0) goto LAB_00018800;
  ppuVar5 = __ctype_b_loc();
  puVar26 = *ppuVar5;
  while( true ) {
    pbVar20 = pbVar4 + 1;
    uVar21 = puVar26[*pbVar4] & 0x2000;
    if ((puVar26[*pbVar4] & 0x2000) == 0) break;
    pbVar4 = pbVar20;
    local_38 = pbVar20;
  }
  if (*pbVar4 == 0) {
LAB_000187d8:
    free(DAT_0004243c);
    DAT_0004243c = (void *)0x0;
    DAT_00042460 = 0;
    FUN_00019fb0("Invalid value for environment variable %s","OMP_PLACES");
  }
  else {
    iVar6 = strncasecmp((char *)pbVar4,"threads",7);
    if (iVar6 == 0) {
      uVar23 = 1;
      local_38 = pbVar4 + 7;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar4,"cores",5);
      if (iVar6 == 0) {
        local_38 = pbVar4 + 5;
        uVar23 = 2;
      }
      else {
        iVar6 = strncasecmp((char *)pbVar4,"sockets",7);
        if (iVar6 != 0) {
          uVar16 = uVar21;
          local_34 = pbVar4;
          while (iVar6 = FUN_00017f50(&local_34,&local_41,&local_30,local_2c), iVar6 != 0) {
            uVar15 = (uint)local_41;
            if (uVar15 == 0) {
              uVar21 = uVar21 + local_30;
              uVar15 = uVar16;
LAB_0001985c:
              uVar16 = uVar15;
              if (0x10000 < uVar21) break;
            }
            else if (uVar16 == 0) {
              uVar21 = uVar21 + 1;
              goto LAB_0001985c;
            }
            if (*local_34 == 0) {
              if (local_60 != 0) goto LAB_00019410;
              DAT_00042460 = local_60;
              DAT_0004243c = (void *)FUN_00026e00(uVar21,0);
              if (DAT_0004243c == (void *)0x0) goto LAB_00018800;
              goto LAB_0001999e;
            }
            if (*local_34 != 0x2c) break;
            local_34 = local_34 + 1;
          }
          goto LAB_000187d8;
        }
        local_38 = pbVar4 + 7;
        uVar23 = 3;
      }
    }
    uVar21 = (uint)*local_38;
    uVar25 = puVar26[uVar21];
    pbVar4 = local_38;
    while ((int)((uint)uVar25 << 0x12) < 0) {
      pbVar4 = pbVar4 + 1;
      uVar21 = (uint)*pbVar4;
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      local_38 = pbVar4 + 1;
      if (*pbVar4 == 0x28) {
        uVar25 = puVar26[pbVar4[1]];
        pbVar4 = local_38;
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar4 = pbVar4 + 1;
          uVar25 = puVar26[*pbVar4];
        }
        local_38 = pbVar4;
        piVar7 = __errno_location();
        *piVar7 = 0;
        uVar8 = strtoul((char *)pbVar4,(char **)&local_34,10);
        if (*piVar7 == 0) {
          local_38 = local_34;
          while ((int)((uint)(*ppuVar5)[*local_38] << 0x12) < 0) {
            local_38 = local_38 + 1;
          }
          if (*local_38 == 0x29) {
            do {
              local_38 = local_38 + 1;
            } while ((int)((uint)(*ppuVar5)[*local_38] << 0x12) < 0);
            if (*local_38 == 0) goto LAB_00019408;
          }
        }
      }
      goto LAB_000187d8;
    }
    uVar8 = 0xffffffff;
    local_38 = pbVar4;
LAB_00019408:
    if (local_60 == 0) {
      local_60 = FUN_00027408(uVar23,uVar8,0);
      if (local_60 != 0) {
LAB_000195a6:
        if (DAT_000421e6 != 0) goto LAB_00019410;
        DAT_000421e6 = 1;
        local_60 = 1;
      }
    }
    else {
LAB_00019410:
      local_60 = 1;
    }
  }
LAB_00018800:
  pbVar4 = (byte *)getenv("GOMP_CPU_AFFINITY");
  if (pbVar4 != (byte *)0x0) {
    ppuVar5 = __ctype_b_loc();
    iVar6 = 0;
    puVar9 = (uint *)__errno_location();
    bVar32 = false;
    do {
      puVar26 = *ppuVar5;
      pbVar20 = pbVar4;
      do {
        while (uVar21 = puVar26[*pbVar20] & 0x2000, (puVar26[*pbVar20] & 0x2000) != 0) {
LAB_00018958:
          pbVar20 = pbVar20 + 1;
        }
        *puVar9 = uVar21;
        uVar8 = strtoul((char *)pbVar20,(char **)local_2c,uVar21);
        if (*puVar9 != 0 || 0xffff < uVar8) {
LAB_00018b00:
          FUN_00019fb0("Invalid value for enviroment variable GOMP_CPU_AFFINITY");
          goto LAB_0001896a;
        }
        uVar21 = (uint)*local_2c[0];
        if (uVar21 == 0x2d) {
          uVar24 = strtoul((char *)(local_2c[0] + 1),(char **)local_2c,0);
          if (*puVar9 == 0) {
            bVar31 = uVar24 <= uVar8;
            bVar30 = uVar8 == uVar24;
            if (!bVar31 || bVar30) {
              bVar31 = 0xfffe < uVar24;
              bVar30 = uVar24 == 0xffff;
            }
            if (!bVar31 || bVar30) {
              if (*local_2c[0] == 0x3a) {
                uVar27 = strtoul((char *)(local_2c[0] + 1),(char **)local_2c,0);
                if ((*puVar9 != 0) || (0xfffe < uVar27 - 1)) goto LAB_00018b00;
              }
              else {
                uVar27 = 1;
              }
              pbVar20 = local_2c[0];
              iVar11 = FUN_0002f990(uVar24 - uVar8,uVar27);
              iVar17 = iVar11 + 1;
              if (bVar32) goto joined_r0x000188d4;
              uVar21 = (uint)*pbVar20;
              goto LAB_00018888;
            }
          }
          goto LAB_00018b00;
        }
        uVar27 = 1;
        iVar22 = 0;
        pbVar20 = local_2c[0];
        if (bVar32) {
          do {
            uVar23 = *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4);
            FUN_00026e6c();
            uVar24 = uVar8 + uVar27;
            iVar10 = FUN_00026e7c(uVar23,uVar8,1,0,1);
            uVar8 = uVar24;
            iVar11 = iVar22 + -1;
            iVar17 = iVar22;
            if (iVar10 != 0) {
              DAT_00042460 = DAT_00042460 + 1;
            }
joined_r0x000188d4:
            iVar22 = iVar11;
          } while (iVar17 != 0);
          uVar21 = (uint)*pbVar20;
        }
        else {
          iVar17 = 1;
LAB_00018888:
          iVar6 = iVar6 + iVar17;
        }
        puVar26 = *ppuVar5;
        uVar25 = puVar26[uVar21];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar21 = (uint)*pbVar20;
          uVar25 = puVar26[uVar21];
        }
        if (uVar21 == 0x2c) goto LAB_00018958;
      } while (uVar21 != 0);
      if (bVar32) {
        if (DAT_00042460 != 0) {
          if (DAT_000421e6 == 0) {
            DAT_000421e6 = 1;
          }
          goto LAB_000188ce;
        }
        free(DAT_0004243c);
        DAT_0004243c = (void *)0x0;
        break;
      }
      if (local_60 != 0) break;
      bVar32 = true;
      DAT_00042460 = local_60;
      DAT_0004243c = (void *)FUN_00026e00(iVar6);
    } while (DAT_0004243c != (void *)0x0);
  }
LAB_0001896a:
  if (DAT_000421e6 != 0) {
LAB_000188ce:
    FUN_000274f8();
  }
  pcVar12 = getenv("OMP_AFFINITY_FORMAT");
  if (pcVar12 != (char *)0x0) {
    sVar13 = strlen(pcVar12);
    FUN_0002e584(pcVar12,sVar13);
  }
  pbVar4 = (byte *)getenv("OMP_WAIT_POLICY");
  if (pbVar4 == (byte *)0x0) {
    pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
    if (pbVar4 == (byte *)0x0) goto LAB_00019742;
LAB_00018a1c:
    iVar6 = -1;
LAB_00018a20:
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar25 = puVar26[*pbVar20];
      pbVar4 = pbVar20 + 1;
    } while ((uVar25 & 0x2000) != 0);
    if (*pbVar20 == 0) {
switchD_00019510_caseD_68:
      FUN_00019fb0("Invalid value for environment variable %s","GOMP_SPINCOUNT");
      goto LAB_00018c4e;
    }
    iVar17 = strncasecmp((char *)pbVar20,"infinite",8);
    if ((iVar17 == 0) || (iVar17 = strncasecmp((char *)pbVar20,"infinity",8), iVar17 == 0)) {
      local_2c[0] = pbVar20 + 8;
      uVar16 = 1;
      uVar33 = 0xffffffffffffffff;
      uVar21 = 0;
LAB_00018a78:
      uVar29 = (uint)(uVar33 >> 0x20);
      uVar15 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar15];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar15 = (uint)*local_2c[0];
        uVar25 = puVar26[uVar15];
      }
      if (uVar15 != 0) goto switchD_00019510_caseD_68;
      bVar32 = false;
      if (uVar29 == 0) {
        if (uVar21 != 0) {
          uVar15 = (uint)uVar33;
          uVar29 = uVar21;
LAB_0001989c:
          if ((int)((ulonglong)uVar29 * (ulonglong)uVar15 +
                    ((uVar33 & 0xffffffff) * (ulonglong)uVar16 >> 0x20) >> 0x20) != 0)
          goto LAB_000198ae;
        }
      }
      else {
        if (uVar21 == 0) {
          uVar15 = uVar16;
          goto LAB_0001989c;
        }
LAB_000198ae:
        bVar32 = true;
      }
      if (!bVar32) goto LAB_00019578;
      lVar2 = -1;
    }
    else {
      puVar9 = (uint *)__errno_location();
      *puVar9 = uVar25 & 0x2000;
      uVar33 = strtoull((char *)pbVar20,(char **)local_2c,10);
      if (*puVar9 != 0) goto switchD_00019510_caseD_68;
      puVar26 = *ppuVar5;
      uVar21 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar21];
      pbVar4 = local_2c[0];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar4 = pbVar4 + 1;
        uVar21 = (uint)*pbVar4;
        uVar25 = puVar26[uVar21];
      }
      local_2c[0] = pbVar4;
      if (uVar21 != 0) {
        pp_Var14 = __ctype_tolower_loc();
        switch((*pp_Var14)[uVar21]) {
        case 0x67:
          uVar21 = 0;
          uVar16 = 1000000000;
          break;
        default:
          goto switchD_00019510_caseD_68;
        case 0x6b:
          uVar16 = 1000;
          uVar21 = 0;
          break;
        case 0x6d:
          uVar21 = 0;
          uVar16 = 1000000;
          break;
        case 0x74:
          uVar16 = 0xd4a51000;
          uVar21 = 0xe8;
        }
        local_2c[0] = pbVar4 + 1;
        goto LAB_00018a78;
      }
      uVar16 = 1;
      uVar21 = 0;
LAB_00019578:
      lVar2 = uVar33 * CONCAT44(uVar21,uVar16);
    }
    if (iVar6 == 1) goto LAB_00018c66;
    iVar17 = 0;
    if (iVar6 == 0) goto LAB_00018c78;
LAB_00018ace:
    iVar17 = -1;
    DAT_00042458 = 100;
    DAT_0004245c = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      pbVar4 = pbVar20 + 1;
    } while ((int)((uint)puVar26[*pbVar20] << 0x12) < 0);
    iVar6 = strncasecmp((char *)pbVar20,"active",6);
    if (iVar6 == 0) {
      pbVar20 = pbVar20 + 6;
      iVar6 = 1;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"passive",7);
      if (iVar6 == 0) {
        pbVar20 = pbVar20 + 7;
        iVar6 = 0;
      }
      else {
        iVar6 = -1;
        pbVar20 = &DAT_00030048;
      }
    }
    uVar21 = (uint)*pbVar20;
    uVar25 = puVar26[uVar21];
    while ((int)((uint)uVar25 << 0x12) < 0) {
      pbVar20 = pbVar20 + 1;
      uVar21 = (uint)*pbVar20;
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      FUN_00019fb0("Invalid value for environment variable OMP_WAIT_POLICY");
      pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
      if (pbVar4 != (byte *)0x0) goto LAB_00018a1c;
LAB_00019742:
      lVar2 = 300000;
      goto LAB_00018ace;
    }
    pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
    if (pbVar4 != (byte *)0x0) goto LAB_00018a20;
LAB_00018c4e:
    lVar2 = CONCAT44(DAT_0004244c,DAT_00042448);
    if (iVar6 == 1) {
      lVar2 = 30000000000;
LAB_00018c66:
      iVar17 = 1;
      DAT_00042458 = 1000;
      DAT_0004245c = 0;
    }
    else {
      iVar17 = 0;
      if (iVar6 != 0) goto LAB_00019742;
    }
  }
LAB_00018c78:
  DAT_0004244c = (uint)((ulonglong)lVar2 >> 0x20);
  DAT_00042448 = (uint)lVar2;
  bVar32 = DAT_0004245c <= DAT_0004244c;
  if (DAT_0004244c == DAT_0004245c) {
    bVar32 = DAT_00042458 <= DAT_00042448;
  }
  lVar3 = CONCAT44(DAT_0004245c,DAT_00042458);
  if (!bVar32) {
    lVar3 = lVar2;
  }
  DAT_0004245c = (uint)((ulonglong)lVar3 >> 0x20);
  DAT_00042458 = (uint)lVar3;
  pthread_attr_init((pthread_attr_t *)&DAT_0004246c);
  iVar6 = FUN_000182e0("OMP_STACKSIZE",&local_3c);
  if ((iVar6 != 0) || (iVar6 = FUN_000182e0("GOMP_STACKSIZE",&local_3c), iVar6 != 0)) {
    iVar6 = pthread_attr_setstacksize((pthread_attr_t *)&DAT_0004246c,local_3c);
    if (iVar6 == 0x16) {
      if (local_3c < 0x4000) {
        FUN_00019fb0("Stack size less than minimum of %luk",0x10);
      }
      else {
        FUN_00019fb0("Stack size larger than system limit");
      }
    }
    else if (iVar6 != 0) {
      pcVar12 = strerror(iVar6);
      FUN_00019fb0("Stack size change failed: %s",pcVar12);
    }
  }
  sVar13 = local_3c;
  pbVar4 = (byte *)getenv("OMP_DISPLAY_ENV");
  if (pbVar4 == (byte *)0x0) goto LAB_00018e52;
  ppuVar5 = __ctype_b_loc();
  puVar26 = *ppuVar5;
  do {
    pbVar20 = pbVar4;
    uVar25 = puVar26[*pbVar20] & 0x2000;
    pbVar4 = pbVar20 + 1;
  } while ((puVar26[*pbVar20] & 0x2000) != 0);
  iVar6 = strncasecmp((char *)pbVar20,"true",4);
  if (iVar6 == 0) {
    pbVar20 = pbVar20 + 4;
    uVar25 = 0;
    uVar19 = 1;
  }
  else {
    iVar6 = strncasecmp((char *)pbVar20,"false",5);
    if (iVar6 == 0) {
      pbVar20 = pbVar20 + 5;
      uVar25 = 0;
      uVar19 = 0;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"verbose",7);
      if (iVar6 == 0) {
        uVar25 = 1;
        pbVar20 = pbVar20 + 7;
        uVar19 = 1;
      }
      else {
        pbVar20 = &DAT_00030048;
        uVar19 = uVar25;
      }
    }
  }
  uVar21 = (uint)*pbVar20;
  uVar1 = puVar26[uVar21];
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar20 = pbVar20 + 1;
    uVar21 = (uint)*pbVar20;
    uVar1 = puVar26[uVar21];
  }
  if (uVar21 != 0) {
    FUN_00019fb0("Invalid value for environment variable OMP_DISPLAY_ENV");
  }
  if (uVar19 == 0) goto LAB_00018e52;
  fwrite("\nOPENMP DISPLAY ENVIRONMENT BEGIN\n",1,0x22,stderr);
  fwrite("  _OPENMP = \'201511\'\n",1,0x15,stderr);
  if (DAT_000421e4 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_DYNAMIC = \'%s\'\n",pcVar12);
  if (DAT_000421e5 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_NESTED = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_NUM_THREADS = \'%lu",DAT_000421d0);
  if (1 < DAT_00042468) {
    uVar21 = 1;
    do {
      puVar28 = DAT_00042418 + uVar21;
      uVar21 = uVar21 + 1;
      fprintf(stderr,",%lu",*puVar28);
    } while (uVar21 < DAT_00042468);
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_SCHEDULE = \'",1,0x12,stderr);
  if ((int)DAT_000421d4 < 0) {
    if (DAT_000421d4 != 0x80000001) {
      fwrite("MONOTONIC:",1,10,stderr);
      goto LAB_00018e26;
    }
    fwrite("STATIC",1,6,stderr);
    if (DAT_000421d8 != 0) {
      fprintf(stderr,",%d");
    }
  }
  else {
    if (DAT_000421d4 == 1) {
      fwrite("NONMONOTONIC:",1,0xd,stderr);
    }
LAB_00018e26:
    if ((DAT_000421d4 & 0x7fffffff) < 5) {
                    /* WARNING: Could not recover jumptable at 0x00018e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00018e3a + (uint)*(ushort *)(&UNK_00018e3a + DAT_000421d4 * 2) * 2))();
      return;
    }
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_PROC_BIND = \'",1,0x13,stderr);
  switch(DAT_000421e6) {
  case 0:
    fwrite("FALSE",1,5,stderr);
    break;
  case 1:
    fwrite(&DAT_00030088,1,4,stderr);
    break;
  case 2:
    fwrite("MASTER",1,6,stderr);
    break;
  case 3:
    fwrite("CLOSE",1,5,stderr);
    break;
  case 4:
    fwrite("SPREAD",1,6,stderr);
  }
  if (1 < DAT_00042424) {
    uVar21 = 1;
    do {
      bVar18 = DAT_0004242c[uVar21];
      if (bVar18 == 3) {
        fwrite(",CLOSE",1,6,stderr);
      }
      else if (bVar18 == 4) {
        fwrite(",SPREAD",1,7,stderr);
      }
      else if (bVar18 == 2) {
        fwrite(",MASTER",1,7,stderr);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < DAT_00042424);
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_PLACES = \'",1,0x10,stderr);
  if (DAT_00042460 != 0) {
    uVar21 = 0;
    do {
      fputc(0x7b,stderr);
      iVar6 = uVar21 * 4;
      uVar21 = uVar21 + 1;
      FUN_0002756c(*(undefined4 *)((int)DAT_0004243c + iVar6));
      pcVar12 = "},";
      if (DAT_00042460 == uVar21) {
        pcVar12 = "}";
      }
      fputs(pcVar12,stderr);
    } while (uVar21 < DAT_00042460);
  }
  fwrite("\'\n",1,2,stderr);
  fprintf(stderr,"  OMP_STACKSIZE = \'%lu\'\n",sVar13);
  if (iVar17 == 1) {
    pcVar12 = "ACTIVE";
  }
  else {
    pcVar12 = "PASSIVE";
  }
  fprintf(stderr,"  OMP_WAIT_POLICY = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_THREAD_LIMIT = \'%u\'\n",DAT_000421e0);
  fprintf(stderr,"  OMP_MAX_ACTIVE_LEVELS = \'%lu\'\n",DAT_000421ec);
  if (DAT_000423bc == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_CANCELLATION = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_DEFAULT_DEVICE = \'%d\'\n",DAT_000421dc);
  fprintf(stderr,"  OMP_MAX_TASK_PRIORITY = \'%d\'\n",DAT_000423c0);
  if (DAT_00042420 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_DISPLAY_AFFINITY = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_AFFINITY_FORMAT = \'%s\'\n",DAT_00042234);
  if (uVar25 != 0) {
    fwrite("  GOMP_CPU_AFFINITY = \'\'\n",1,0x19,stderr);
    fprintf(stderr,"  GOMP_STACKSIZE = \'%lu\'\n",sVar13);
    fprintf(stderr,"  GOMP_SPINCOUNT = \'%llu\'\n",CONCAT44(DAT_0004244c,DAT_00042448));
  }
  fwrite("OPENMP DISPLAY ENVIRONMENT END\n",1,0x1f,stderr);
LAB_00018e52:
  iVar6 = FUN_000183f4("ACC_DEVICE_NUM",&DAT_00042464,0);
  if (iVar6 == 0) {
    DAT_00042464 = 0;
  }
  pcVar12 = getenv("ACC_DEVICE_TYPE");
  if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
    DAT_0004241c = (char *)0x0;
  }
  else {
    DAT_0004241c = strdup(pcVar12);
  }
  pbVar4 = (byte *)getenv("GOMP_OPENACC_DIM");
  if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
LAB_00018ede:
    FUN_0002cef8();
    return;
  }
  iVar6 = 0;
  do {
    pbVar20 = pbVar4;
    if (*pbVar4 != 0x3a) {
      piVar7 = __errno_location();
      *piVar7 = 0;
      uVar21 = strtol((char *)pbVar4,(char **)local_2c,10);
      uVar16 = uVar21 >> 0x1f;
      if (*piVar7 != 0) {
        uVar16 = 1;
      }
      if (uVar16 != 0) goto LAB_00018ede;
      (&DAT_00042430)[iVar6] = uVar21;
      pbVar20 = local_2c[0];
    }
    iVar6 = iVar6 + 1;
    pbVar4 = pbVar20 + 1;
    if ((*pbVar20 == 0 || iVar6 == 3) || (*pbVar20 != 0x3a)) goto LAB_00018ede;
  } while( true );
code_r0x000186d4:
  uVar21 = uVar21 + 1;
  pcVar12 = pcVar12 + 0xc;
  if (uVar21 == 5) goto LAB_000186da;
  goto LAB_000186be;
LAB_0001999e:
  FUN_00026e6c(*(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4));
  iVar6 = FUN_00017f50(&local_38,&local_41,&local_30,local_2c);
  if (iVar6 == 0) goto LAB_000187d8;
  if (local_41 == 0) {
    uVar21 = 0;
    if (local_30 == 1) {
      DAT_00042460 = DAT_00042460 + 1;
    }
    else {
      while (uVar21 < local_30 - 1U) {
        iVar6 = DAT_00042460 + uVar21;
        uVar21 = uVar21 + 1;
        iVar6 = FUN_00027270(*(undefined4 *)((int)DAT_0004243c + (iVar6 + 1) * 4),
                             *(undefined4 *)((int)DAT_0004243c + iVar6 * 4),local_2c[0]);
        if (iVar6 == 0) goto LAB_000187d8;
      }
      DAT_00042460 = local_30 + DAT_00042460;
    }
  }
  else {
    uVar21 = 0;
    while ((uVar21 < DAT_00042460 &&
           (iVar6 = FUN_00027310(*(undefined4 *)((int)DAT_0004243c + uVar21 * 4),
                                 *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4)), iVar6 == 0)
           )) {
      uVar21 = uVar21 + 1;
    }
    if (uVar21 == DAT_00042460) {
      FUN_00019fb0("Trying to remove a non-existing place from list of places");
      goto LAB_000187d8;
    }
    __dest = (void *)((int)DAT_0004243c + uVar21 * 4);
    uVar23 = *(undefined4 *)((int)DAT_0004243c + uVar21 * 4);
    memmove(__dest,(void *)((int)__dest + 4),((DAT_00042460 - 1) - uVar21) * 4);
    DAT_00042460 = DAT_00042460 - 1;
    *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4) = uVar23;
  }
  if (*local_38 == 0) {
    if (DAT_00042460 == 0) {
      FUN_00019fb0("All places have been removed");
    }
    else {
      iVar6 = FUN_00027328();
      if (iVar6 != 0) goto LAB_000195a6;
    }
    goto LAB_000187d8;
  }
  local_38 = local_38 + 1;
  goto LAB_0001999e;
}
