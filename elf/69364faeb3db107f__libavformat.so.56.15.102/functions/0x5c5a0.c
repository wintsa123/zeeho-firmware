// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_size、FUN_00057da4、av_log、FUN_0005a9f8、avio_seek，使用字符串 "error reading header "，并访问全局量 LAB_0005c620，根据条件分支处理。
// 名称：FUN_0005c5a0
// 地址：0x5c5a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0005c5a0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int *piVar14;
  int *piVar13;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  uint local_88;
  int iStack_84;
  undefined1 auStack_4c [16];
  ushort *local_3c [6];

  iVar12 = *(int *)(param_1 + 0x10);
  iVar17 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(iVar12 + 0x58);
  *(int *)(iVar17 + 4) = param_1;
  if (iVar7 == 0) {
    uVar20 = 0x7fffffffffffffff;
  }
  else {
    uVar20 = avio_size(iVar12);
  }
  if (*(int *)(iVar17 + 0x94) != 0) goto LAB_0005c620;
  do {
    iVar7 = FUN_00057da4(iVar17,iVar12,0x746f6f72,0,uVar20);
    if (iVar7 < 0) {
      av_log(param_1,0x10,"error reading header\n");
      FUN_0005a9f8(param_1);
      return iVar7;
    }
    if (*(int *)(iVar12 + 0x58) == 0) {
      if (*(int *)(iVar17 + 0x18) == 0) {
LAB_0005caaa:
        av_log(param_1,0x10,"moov atom not found\n");
        FUN_0005a9f8(param_1);
        return -0x41444e49;
      }
      uVar2 = *(uint *)(param_1 + 0x18);
      goto LAB_0005c718;
    }
    if (*(int *)(iVar17 + 0x18) != 0) {
      if (*(int *)(iVar17 + 0x74) < 1) goto LAB_0005c63a;
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_0005cce0;
      iVar7 = 0;
      piVar6 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      break;
    }
    iVar7 = *(int *)(iVar17 + 0x94);
    *(int *)(iVar17 + 0x94) = iVar7 + 1;
    if (iVar7 != 0) goto LAB_0005caaa;
LAB_0005c620:
    avio_seek(iVar12,0,0,0,0);
  } while( true );
  while (iVar7 != *(int *)(param_1 + 0x18)) {
    piVar6 = piVar6 + 1;
    iVar12 = *piVar6;
    iVar7 = iVar7 + 1;
    if (*(int *)(iVar12 + 4) == *(int *)(*(int *)(param_1 + 0xc) + 0x74)) {
      puVar4 = *(undefined4 **)(iVar12 + 0xc);
      *(undefined4 *)(iVar12 + 0x4c) = 0x30;
      uVar20 = avio_seek(*puVar4,1,0,0,1);
      iVar7 = *(int *)(iVar12 + 0x19c);
      if (iVar7 < 1) goto LAB_0005cc6e;
      iVar18 = 0;
      goto LAB_0005cbd4;
    }
  }
LAB_0005cce0:
  av_log(param_1,0x10,"Referenced QT chapter track not found\n");
  goto LAB_0005c63a;
  while( true ) {
    iVar7 = avio_rb16(*puVar4);
    if (iVar7 < ((int)plVar15[2] >> 2) + -1) {
      iVar10 = iVar7 * 2 + 1;
      local_3c[0] = (ushort *)av_mallocz(iVar10);
      if (local_3c[0] == (ushort *)0x0) break;
      if (iVar7 == 0) {
        *(undefined1 *)local_3c[0] = 0;
      }
      else {
        uVar1 = avio_rb16(*puVar4);
        if (uVar1 == 0xfeff) {
          avio_get_str16be(*puVar4,iVar7,local_3c[0],iVar10);
        }
        else if (uVar1 == 0xfffe) {
          avio_get_str16le(*puVar4,iVar7,local_3c[0]);
        }
        else {
          *local_3c[0] = uVar1 << 8 | uVar1 >> 8;
          if (iVar7 - 1U < 2) {
            *(undefined1 *)((int)local_3c[0] + iVar7) = 0;
          }
          else {
            avio_get_str(*puVar4,0x7fffffff,local_3c[0] + 1);
          }
        }
      }
      avpriv_new_chapter(param_1,iVar18,*(undefined4 *)(iVar12 + 0x28),
                         *(undefined4 *)(iVar12 + 0x2c),(int)plVar15[1],
                         *(undefined4 *)((int)plVar15 + 0xc),local_88,iStack_84,local_3c[0]);
      av_freep(local_3c);
    }
    iVar7 = *(int *)(iVar12 + 0x19c);
    iVar18 = iVar5;
    if (iVar7 <= iVar5) break;
LAB_0005cbd4:
    plVar15 = (longlong *)(iVar18 * 0x18 + *(int *)(iVar12 + 0x198));
    iVar5 = iVar18 + 1;
    if (iVar5 < iVar7) {
      local_88 = *(uint *)(plVar15 + 4);
      iVar7 = *(int *)((int)plVar15 + 0x24);
    }
    else {
      local_88 = *(uint *)(iVar12 + 0x38);
      iVar7 = *(int *)(iVar12 + 0x3c);
    }
    iVar10 = *(int *)((int)plVar15 + 0xc);
    iStack_84 = iVar7;
    if ((int)((iVar7 - iVar10) - (uint)(local_88 < *(uint *)(plVar15 + 1))) < 0 !=
        (SBORROW4(iVar7,iVar10) !=
        SBORROW4(iVar7 - iVar10,(uint)(local_88 < *(uint *)(plVar15 + 1))))) {
      av_log(param_1,0x18,"ignoring stream duration which is shorter than chapters\n");
      local_88 = 0;
      iStack_84 = -0x80000000;
      iVar7 = extraout_r1;
    }
    lVar21 = avio_seek(*puVar4,iVar7,(int)*plVar15,*(undefined4 *)((int)plVar15 + 4),0);
    if (lVar21 != *plVar15) {
      av_log(param_1,0x10,"Chapter %d not found in file\n",iVar18);
      break;
    }
  }
LAB_0005cc6e:
  avio_seek(*puVar4,0,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0);
LAB_0005c63a:
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 == 0) goto LAB_0005c962;
  uVar16 = 0;
  do {
    while (iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar16 * 4),
          *(int *)(*(int *)(iVar7 + 8) + 0x34) == 0x64636d74) {
      puVar4 = *(undefined4 **)(iVar7 + 0xc);
      uVar20 = avio_seek(*puVar4,1,0,0,1);
      if (*(int *)(iVar7 + 0x19c) != 0) {
        avio_seek(*puVar4,0,**(undefined4 **)(iVar7 + 0x198),(*(undefined4 **)(iVar7 + 0x198))[1],0)
        ;
        uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        uVar2 = puVar4[0x130];
        uVar8 = uVar2 & 1;
        if ((int)(uVar2 << 0x1e) < 0) {
          uVar8 = uVar8 | 2;
        }
        if ((int)(uVar2 << 0x1d) < 0) {
          uVar8 = uVar8 | 4;
        }
        iVar12 = av_timecode_init(local_3c,*(undefined4 *)(*(int *)(iVar7 + 8) + 0x6c),
                                  *(undefined4 *)(*(int *)(iVar7 + 8) + 0x68),uVar8,0,param_1);
        if (-1 < iVar12) {
          uVar3 = av_timecode_make_string(local_3c,auStack_4c,uVar3);
          av_dict_set(iVar7 + 0x58,"timecode",uVar3,0);
        }
        avio_seek(*puVar4,0,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0);
      }
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar16 = uVar16 + 1;
      if (uVar2 <= uVar16) goto LAB_0005c718;
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 < uVar2);
LAB_0005c718:
  if (uVar2 == 0) goto LAB_0005c962;
  uVar16 = 0;
  do {
    while( true ) {
      iVar18 = *(int *)(param_1 + 0x1c);
      iVar12 = *(int *)(iVar18 + uVar16 * 4);
      iVar7 = *(int *)(*(int *)(iVar12 + 0xc) + 0x9c);
      if (0 < iVar7) break;
LAB_0005c72c:
      uVar16 = uVar16 + 1;
      if (uVar2 <= uVar16) goto LAB_0005c798;
    }
    piVar6 = (int *)(iVar18 + -4);
    uVar8 = 0xffffffff;
    uVar9 = 0;
    do {
      piVar6 = piVar6 + 1;
      if (iVar7 == *(int *)(*piVar6 + 4)) {
        uVar8 = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar2);
    if (uVar8 == uVar16 || (int)uVar8 < 0) goto LAB_0005c72c;
    iVar7 = av_dict_get(*(undefined4 *)(*(int *)(iVar18 + uVar8 * 4) + 0x58),"timecode",0,0);
    if (iVar7 != 0) {
      av_dict_set(iVar12 + 0x58,"timecode",*(undefined4 *)(iVar7 + 4),0);
    }
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar16 = uVar16 + 1;
  } while (uVar16 < uVar2);
LAB_0005c798:
  if (uVar2 == 0) goto LAB_0005c962;
  uVar16 = 0;
  do {
    while( true ) {
      uVar8 = uVar16 + 1;
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar16 * 4);
      uVar16 = uVar8;
      if (*(int *)(*(int *)(iVar7 + 8) + 0x34) != 0x64636d74) break;
      piVar6 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      uVar9 = 0;
      do {
        piVar6 = piVar6 + 1;
        uVar9 = uVar9 + 1;
        if ((*(int *)(*(int *)(*piVar6 + 8) + 8) == 0) &&
           (*(uint *)(*(int *)(*piVar6 + 0xc) + 0x9c) == uVar8)) goto LAB_0005c7b4;
      } while (uVar9 != uVar2);
      iVar7 = av_dict_get(*(undefined4 *)(iVar7 + 0x58),"timecode",0);
      if (iVar7 != 0) {
        av_dict_set(param_1 + 0x474,"timecode",*(undefined4 *)(iVar7 + 4),0);
        uVar2 = *(uint *)(param_1 + 0x18);
        goto LAB_0005c806;
      }
      uVar2 = *(uint *)(param_1 + 0x18);
      if (uVar2 <= uVar8) goto LAB_0005c806;
    }
LAB_0005c7b4:
  } while (uVar8 < uVar2);
LAB_0005c806:
  if (uVar2 == 0) goto LAB_0005c962;
  uVar2 = 0;
  do {
    while( true ) {
      iVar18 = *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4);
      iVar12 = *(int *)(iVar18 + 0xc);
      iVar7 = *(int *)(iVar12 + 0x5c);
      if (iVar7 < 1) {
        av_log(*(undefined4 *)(iVar17 + 4),0x18,"stream %d, timescale not set\n",
               *(undefined4 *)(iVar12 + 8));
        iVar7 = *(int *)(iVar17 + 8);
        if (iVar7 < 1) {
          *(undefined4 *)(iVar12 + 0x5c) = 1;
          iVar7 = 1;
        }
        else {
          *(int *)(iVar12 + 0x5c) = iVar7;
        }
      }
      iVar10 = *(int *)(iVar18 + 8);
      iVar5 = *(int *)(iVar10 + 8);
      if (iVar5 != 1) break;
      pcVar11 = "IBAVCODEC_56";
      uVar2 = uVar2 + 1;
      bVar19 = *(char **)(iVar10 + 0x30) == "IBAVCODEC_56";
      if (bVar19) {
        pcVar11 = *(char **)(iVar12 + 0x4d0);
      }
      uVar16 = *(uint *)(param_1 + 0x18);
      if (bVar19) {
        *(char **)(iVar18 + 0x1c8) = pcVar11;
      }
      if (uVar16 <= uVar2) goto LAB_0005c87a;
    }
    if (iVar5 == 0) {
      if (0 < *(int *)(iVar12 + 0x4dc)) {
        if ((int)(uint)(*(int *)(iVar12 + 0x4e0) == 0) <= *(int *)(iVar12 + 0x4e4)) {
          lVar21 = (longlong)iVar7 * (longlong)*(int *)(iVar12 + 0x4dc);
          av_reduce(iVar18 + 0x5c,iVar18 + 0x60,(int)lVar21,(int)((ulonglong)lVar21 >> 0x20),
                    *(int *)(iVar12 + 0x4e0),*(int *)(iVar12 + 0x4e4),0x7fffffff,0);
          iVar10 = *(int *)(iVar18 + 8);
          iVar5 = *(int *)(iVar10 + 8);
          goto LAB_0005ca2e;
        }
      }
    }
    else {
LAB_0005ca2e:
      if (iVar5 == 3) {
        if ((*(int *)(iVar10 + 0x78) < 1) || (*(int *)(iVar10 + 0x7c) < 1)) {
          uVar3 = *(undefined4 *)(iVar12 + 0xa8);
          *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(iVar12 + 0xa4);
          *(undefined4 *)(iVar10 + 0x7c) = uVar3;
        }
        if ((*(int *)(iVar10 + 0x30) == 0x17000) && (iVar7 = FUN_0005bd68(iVar18 + 8), iVar7 < 0)) {
          return iVar7;
        }
      }
    }
    uVar16 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar16);
LAB_0005c87a:
  if (*(int *)(iVar17 + 0x68) == 0) {
    if (0 < *(int *)(iVar17 + 0x98)) {
      if (uVar16 == 0) goto LAB_0005c962;
      piVar6 = *(int **)(param_1 + 0x1c);
LAB_0005c8e2:
      piVar6 = piVar6 + -1;
      uVar2 = 0;
      do {
        piVar6 = piVar6 + 1;
        uVar2 = uVar2 + 1;
        iVar7 = *(int *)(*piVar6 + 0xc);
        if ((int)(uint)(*(int *)(iVar7 + 0x4e0) == 0) <= *(int *)(iVar7 + 0x4e4)) {
          uVar8 = *(uint *)(iVar7 + 0x5c);
          iVar12 = *(int *)(*piVar6 + 8);
          lVar21 = (ulonglong)*(uint *)(iVar7 + 0x4b8) * (ulonglong)uVar8;
          uVar9 = (uint)lVar21;
          uVar3 = FUN_000adb1c(uVar9 << 3,
                               ((int)((ulonglong)lVar21 >> 0x20) +
                               *(uint *)(iVar7 + 0x4b8) * ((int)uVar8 >> 0x1f) +
                               uVar8 * *(int *)(iVar7 + 0x4bc)) * 8 | uVar9 >> 0x1d);
          *(undefined4 *)(iVar12 + 0x48) = uVar3;
        }
      } while (uVar2 < uVar16);
    }
    uVar2 = *(uint *)(iVar17 + 0x90);
    if (((int)uVar2 < 1) || (uVar16 == 0)) goto LAB_0005c962;
  }
  else {
    if (uVar16 == 0) goto LAB_0005c962;
    piVar6 = *(int **)(param_1 + 0x1c);
    piVar13 = piVar6;
    do {
      piVar14 = piVar13 + 1;
      iVar7 = *piVar13;
      if ((int)(uint)(*(int *)(iVar7 + 0x38) == 0) <= *(int *)(iVar7 + 0x3c)) {
        iVar12 = *(int *)(iVar7 + 8);
        iVar7 = *(int *)(iVar7 + 0xc);
        uVar8 = *(uint *)(iVar7 + 0x5c);
        lVar21 = (ulonglong)*(uint *)(iVar7 + 0x4b8) * (ulonglong)uVar8;
        uVar2 = (uint)lVar21;
        uVar3 = FUN_000adb1c(uVar2 << 3,
                             ((int)((ulonglong)lVar21 >> 0x20) +
                             *(uint *)(iVar7 + 0x4b8) * ((int)uVar8 >> 0x1f) +
                             uVar8 * *(int *)(iVar7 + 0x4bc)) * 8 | uVar2 >> 0x1d);
        *(undefined4 *)(iVar12 + 0x48) = uVar3;
      }
      piVar13 = piVar14;
    } while (piVar6 + uVar16 != piVar14);
    if (0 < *(int *)(iVar17 + 0x98)) goto LAB_0005c8e2;
    uVar2 = *(uint *)(iVar17 + 0x90);
    if ((int)uVar2 < 1) goto LAB_0005c962;
  }
  uVar8 = 0;
  piVar6 = (int *)(*(int *)(iVar17 + 0x8c) + -4);
  do {
    piVar6 = piVar6 + 1;
    if (*piVar6 != 0) {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4) + 8) + 0x48) = *piVar6;
    }
    uVar8 = uVar8 + 1;
  } while ((uVar2 != uVar8) && (uVar8 != uVar16));
LAB_0005c962:
  uVar16 = 0;
  FUN_0009f7c0(param_1);
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != 0) {
    do {
      while( true ) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar16 * 4);
        iVar12 = *(int *)(*(int *)(iVar7 + 8) + 8);
        if (iVar12 == 0) break;
        if (iVar12 == 1) {
          iVar7 = FUN_0007c598(iVar7,*(undefined4 *)(param_1 + 0x474));
          if (iVar7 < 0) {
            FUN_0005a9f8(param_1);
            return iVar7;
          }
          uVar2 = *(uint *)(param_1 + 0x18);
        }
LAB_0005c992:
        uVar16 = uVar16 + 1;
        if (uVar2 <= uVar16) {
          return 0;
        }
      }
      iVar12 = *(int *)(iVar7 + 0xc);
      if (*(int *)(iVar12 + 0x4e8) == 0) goto LAB_0005c992;
      iVar17 = av_realloc_array(*(undefined4 *)(iVar7 + 0xb8),*(int *)(iVar7 + 0xbc) + 1,0xc);
      if (iVar17 == 0) {
        return -0xc;
      }
      uVar16 = uVar16 + 1;
      uVar2 = *(uint *)(param_1 + 0x18);
      iVar18 = *(int *)(iVar7 + 0xbc) + 1;
      uVar3 = *(undefined4 *)(iVar12 + 0x4e8);
      *(int *)(iVar7 + 0xbc) = iVar18;
      *(int *)(iVar7 + 0xb8) = iVar17;
      iVar18 = iVar18 * 0xc + -0xc;
      iVar7 = iVar17 + iVar18;
      *(undefined4 *)(iVar7 + 4) = 0x24;
      *(undefined4 *)(iVar7 + 8) = 5;
      *(undefined4 *)(iVar17 + iVar18) = uVar3;
      *(undefined4 *)(iVar12 + 0x4e8) = 0;
    } while (uVar16 < uVar2);
  }
  return 0;
}
