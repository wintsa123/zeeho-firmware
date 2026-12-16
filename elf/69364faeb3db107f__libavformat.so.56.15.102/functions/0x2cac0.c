// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、av_rescale_q、av_index_search_timestamp、avio_seek、CARRY4，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002cd02，根据条件分支处理。
// 名称：FUN_0002cac0
// 地址：0x2cac0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002cac0(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar15;
  int *piVar14;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar20;
  undefined4 *puVar19;
  undefined4 uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;

  iVar22 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(iVar22 + 0x48) == 0) {
    if (*(int *)(iVar22 + 0x40) != 0) {
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 == 0) {
        return -0x20464f45;
      }
      piVar13 = *(int **)(param_1 + 0x1c);
      uVar27 = 0x7fffffffffffffff;
      iVar9 = 0;
      iVar4 = 0;
      piVar14 = piVar13;
      iVar17 = iVar4;
      do {
        iStack_64 = (int)((ulonglong)uVar27 >> 0x20);
        local_68 = (uint)uVar27;
        piVar15 = piVar14 + 1;
        iVar16 = *piVar14;
        if (*(int *)(iVar16 + 0x19c) != 0) {
          puVar8 = *(uint **)(iVar16 + 0xc);
          iVar25 = *(int *)(iVar16 + 0x19c) * 0x18 + *(int *)(iVar16 + 0x198);
          uVar3 = *puVar8;
          uVar11 = puVar8[1];
          iVar7 = *(int *)(iVar25 + -0xc);
          bVar26 = *(uint *)(iVar25 + -0x10) < uVar3;
          if (puVar8[2] != 0 ||
              (int)((iVar7 - uVar11) - (uint)bVar26) < 0 ==
              (SBORROW4(iVar7,uVar11) != SBORROW4(iVar7 - uVar11,(uint)bVar26))) {
            uVar24 = puVar8[6];
            if ((int)uVar24 < 1) {
              uVar24 = 1;
            }
            uVar29 = av_rescale_q(uVar3,uVar11,*(undefined4 *)(iVar16 + 0x28),
                                  *(undefined4 *)(iVar16 + 0x2c),uVar24,1000000);
            iVar7 = (int)((ulonglong)uVar29 >> 0x20);
            bVar26 = (uint)uVar29 < local_68;
            if ((int)((iVar7 - iStack_64) - (uint)bVar26) < 0 !=
                (SBORROW4(iVar7,iStack_64) != SBORROW4(iVar7 - iStack_64,(uint)bVar26))) {
              iVar17 = iVar4;
              iVar9 = iVar16;
              uVar27 = uVar29;
            }
          }
        }
        iVar4 = iVar4 + 1;
        piVar14 = piVar15;
      } while (piVar13 + iVar2 != piVar15);
      if (iVar9 == 0) {
        return -0x20464f45;
      }
      puVar8 = *(uint **)(iVar9 + 0xc);
      if (puVar8[2] == 0) {
        iVar2 = av_index_search_timestamp(iVar9,4,*puVar8,puVar8[1],4);
        if (iVar2 < 0) {
          return -0x20464f45;
        }
        iVar2 = iVar2 * 0x18;
        puVar6 = (uint *)(*(int *)(iVar9 + 0x198) + iVar2);
        uVar3 = puVar6[3];
        *puVar8 = puVar6[2];
        puVar8[1] = uVar3;
      }
      else {
        iVar2 = av_index_search_timestamp(iVar9,5,*puVar8,puVar8[1],5);
        if (iVar2 < 0) {
          return -0x20464f45;
        }
        iVar2 = iVar2 * 0x18;
        puVar6 = (uint *)(*(int *)(iVar9 + 0x198) + iVar2);
      }
      uVar3 = puVar8[3] - puVar8[2];
      uVar11 = *puVar6 + uVar3;
      avio_seek(*(undefined4 *)(param_1 + 0x10),param_1,uVar11 + 8,
                puVar6[1] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(*puVar6,uVar3) +
                (uint)(0xfffffff7 < uVar11),0);
      if (extraout_r1 < 0) {
        return -0x20464f45;
      }
      uVar3 = puVar8[2];
      if ((int)puVar8[3] < (int)uVar3) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","best_ast->remaining <= best_ast->packet_size",
               "libavformat/avidec.c",0x533);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(int *)(iVar22 + 0x44) = iVar17;
      if (uVar3 == 0) {
        uVar3 = *(int *)(iVar2 + *(int *)(iVar9 + 0x198) + 0x10) >> 2;
        puVar8[2] = uVar3;
        puVar8[3] = uVar3;
      }
      goto joined_r0x0002cb08;
    }
  }
  else {
    iVar2 = avpriv_dv_get_packet(*(int *)(iVar22 + 0x48));
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  iVar17 = *(int *)(iVar22 + 0x44);
joined_r0x0002cb08:
  do {
    while (iVar17 < 0) {
LAB_0002cd02:
      iVar2 = FUN_0002a1bc(param_1,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar17 = *(int *)(iVar22 + 0x44);
    }
    puVar18 = *(undefined4 **)(param_1 + 0x1c);
    iVar9 = *(int *)(param_1 + 0x18);
    iVar2 = puVar18[iVar17];
    puVar8 = *(uint **)(iVar2 + 0xc);
    uVar27 = av_rescale_q(*puVar8,puVar8[1],*(undefined4 *)(iVar2 + 0x28),
                          *(undefined4 *)(iVar2 + 0x2c),1,1000000);
    uVar11 = (uint)((ulonglong)uVar27 >> 0x20);
    uVar3 = uVar11;
    if (iVar9 != 0) {
      puVar19 = puVar18;
      puVar23 = (undefined4 *)0x0;
      uVar29 = 0x7fffffffffffffff;
      do {
        while( true ) {
          iStack_5c = (int)((ulonglong)uVar29 >> 0x20);
          local_60 = (uint)uVar29;
          puVar20 = puVar19 + 1;
          puVar10 = (undefined4 *)*puVar19;
          iVar17 = puVar10[3];
          puVar19 = puVar20;
          if ((iVar17 == 0 || 0x2f < (int)puVar10[0x13]) || (*(int *)(iVar17 + 0x458) == 0)) break;
          uVar28 = av_rescale_q(*(undefined4 *)(iVar17 + 0x450),*(undefined4 *)(iVar17 + 0x454),
                                puVar10[10],puVar10[0xb],1,1000000);
          iVar17 = (int)((ulonglong)uVar28 >> 0x20);
          uVar24 = (uint)uVar28;
          bVar26 = (uint)uVar27 < uVar24;
          uVar3 = (uint)((int)((uVar11 - iVar17) - (uint)bVar26) < 0 ==
                        (SBORROW4(uVar11,iVar17) != SBORROW4(uVar11 - iVar17,(uint)bVar26)));
          if ((int)((iVar17 - iStack_5c) - (uint)(uVar24 < local_60)) < 0 ==
              (SBORROW4(iVar17,iStack_5c) != SBORROW4(iVar17 - iStack_5c,(uint)(uVar24 < local_60)))
             ) {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
            puVar10 = puVar23;
            uVar28 = uVar29;
          }
          puVar23 = puVar10;
          uVar29 = uVar28;
          if (puVar18 + iVar9 == puVar20) goto LAB_0002cbec;
        }
      } while (puVar18 + iVar9 != puVar20);
LAB_0002cbec:
      if (puVar23 != (undefined4 *)0x0) {
        iVar2 = puVar23[3];
        memcpy(param_2,(void *)(iVar2 + 0x440),0x50);
        uVar5 = *(undefined4 *)(iVar2 + 0x438);
        param_2[8] = *puVar23;
        iVar22 = FUN_0009fed4(uVar5,(void *)(iVar2 + 0x440));
        if (iVar22 < 0) {
          *(undefined4 *)(iVar2 + 0x458) = 0;
        }
        return 0;
      }
    }
    uVar11 = puVar8[6];
    if ((int)uVar11 < 2) {
      uVar11 = 0x7fffffff;
    }
    else if ((int)uVar11 < 0x20) {
      uVar11 = uVar11 << 10;
    }
    if ((int)puVar8[2] <= (int)uVar11) {
      uVar11 = puVar8[2];
    }
    uVar27 = avio_seek(uVar5,uVar3,0,0,1);
    *(undefined8 *)(iVar22 + 0x30) = uVar27;
    iVar17 = av_get_packet(uVar5,param_2,uVar11);
    if (iVar17 < 0) {
      return iVar17;
    }
    if ((puVar8[0x10c] != 0) && ((uint)param_2[7] < 0x3fffffff)) {
      __dest = (void *)av_packet_new_side_data(param_2,0,0x400);
      if (__dest == (void *)0x0) {
        av_log(param_1,0x10,"Failed to allocate data for palette\n");
      }
      else {
        memcpy(__dest,puVar8 + 0xc,0x400);
        puVar8[0x10c] = 0;
      }
    }
    if (*(int *)(iVar22 + 0x48) == 0) {
      iVar9 = *(int *)(*(int *)(iVar2 + 8) + 8);
      if (iVar9 == 3) {
        if (*(int *)(*(int *)(iVar2 + 8) + 0x34) == 0) {
          iVar9 = FUN_00029e50(param_1,iVar2,param_2);
          if (iVar9 != 0) {
            uVar3 = *puVar8;
            *puVar8 = uVar3 + 1;
            puVar8[1] = puVar8[1] + (uint)(0xfffffffe < uVar3);
            *(undefined4 *)(iVar22 + 0x44) = 0xffffffff;
            puVar8[2] = 0;
            goto LAB_0002cd02;
          }
          iVar9 = *(int *)(*(int *)(iVar2 + 8) + 8);
          goto LAB_0002cd20;
        }
        uVar11 = *puVar8;
        uVar24 = puVar8[1];
        uVar3 = puVar8[6];
        param_2[4] = uVar11;
        param_2[5] = uVar24;
        if (uVar3 != 0) goto LAB_0002cd2c;
        param_2[8] = *(undefined4 *)(iVar22 + 0x44);
LAB_0002cdce:
        param_2[9] = param_2[9] | 1;
      }
      else {
LAB_0002cd20:
        uVar11 = *puVar8;
        uVar24 = puVar8[1];
        uVar3 = puVar8[6];
        param_2[4] = uVar11;
        param_2[5] = uVar24;
        if (uVar3 != 0) {
LAB_0002cd2c:
          uVar27 = FUN_000adb1c(uVar11,uVar24,uVar3,(int)uVar3 >> 0x1f);
          *(undefined8 *)(param_2 + 4) = uVar27;
        }
        param_2[8] = *(undefined4 *)(iVar22 + 0x44);
        if ((iVar9 != 0) || (*(int *)(iVar2 + 0x198) == 0)) goto LAB_0002cdce;
        iVar9 = av_index_search_timestamp(iVar2,4,uVar11,uVar24,4);
        if (iVar9 < 0) {
          uVar11 = *puVar8;
          uVar24 = puVar8[1];
        }
        else {
          uVar11 = *puVar8;
          uVar24 = puVar8[1];
          iVar4 = iVar9 * 0x18 + *(int *)(iVar2 + 0x198);
          if (*(uint *)(iVar4 + 0xc) == uVar24 && *(uint *)(iVar4 + 8) == uVar11) {
            if (*(int *)(iVar2 + 0x19c) + -1 == iVar9) {
              iVar9 = iVar17;
              if (0xff < iVar17) {
                iVar9 = 0x100;
              }
              if ((iVar17 == 0) || (*(int *)(*(int *)(iVar2 + 8) + 0x30) != 0xd)) goto LAB_0002d02e;
              iVar7 = -1;
              iVar16 = 0;
              do {
                pbVar1 = (byte *)(param_2[6] + iVar16);
                iVar16 = iVar16 + 1;
                iVar7 = (uint)*pbVar1 + iVar7 * 0x100;
                if (iVar9 <= iVar16) goto LAB_0002d02e;
              } while (iVar7 != 0x1b6);
              uVar3 = (uint)*(byte *)(iVar4 + 0x10);
              if ((*(byte *)(param_2[6] + iVar16) & 0xc0) != 0) {
                *(byte *)(iVar4 + 0x10) =
                     *(byte *)(iVar4 + 0x10) & 0xfc | (byte)((int)(uVar3 << 0x1e) >> 0x1e) & 2;
                goto LAB_0002cd84;
              }
            }
            else {
LAB_0002d02e:
              uVar3 = (uint)*(byte *)(iVar4 + 0x10);
            }
            if ((uVar3 & 1) != 0) goto LAB_0002cdce;
          }
        }
      }
LAB_0002cd84:
      uVar3 = param_2[7];
      if (puVar8[6] == 0) {
        if (puVar8[0x10d] != 0) {
          uVar3 = FUN_000ad2d8(uVar3 + puVar8[0x10d] + -1);
          goto LAB_0002cd9a;
        }
        uVar3 = 1;
        iVar9 = 0;
      }
      else {
LAB_0002cd9a:
        iVar9 = (int)uVar3 >> 0x1f;
      }
      *puVar8 = uVar11 + uVar3;
      puVar8[1] = uVar24 + iVar9 + (uint)CARRY4(uVar11,uVar3);
    }
    else {
      uVar12 = *param_2;
      uVar21 = param_2[0xd];
      iVar9 = avpriv_dv_produce_packet
                        (*(int *)(iVar22 + 0x48),param_2,param_2[6],param_2[7],param_2[0x10],
                         param_2[0x11]);
      param_2[0xd] = uVar21;
      *param_2 = uVar12;
      param_2[9] = param_2[9] | 1;
      if (iVar9 < 0) {
        av_free_packet(param_2);
      }
    }
    uVar3 = puVar8[2];
    puVar8[2] = uVar3 - iVar17;
    if (uVar3 - iVar17 == 0) {
      *(undefined4 *)(iVar22 + 0x44) = 0xffffffff;
      puVar8[3] = 0;
    }
    if (*(int *)(iVar22 + 0x40) != 0) {
      puVar8[0x126] = 0;
      puVar8[0x127] = 0;
      return 0;
    }
    iVar17 = param_2[0x11];
    if ((iVar17 < 0) ||
       (uVar3 = puVar8[0x127],
       (int)((iVar17 - uVar3) - (uint)((uint)param_2[0x10] < puVar8[0x126])) < 0 ==
       (SBORROW4(iVar17,uVar3) !=
       SBORROW4(iVar17 - uVar3,(uint)((uint)param_2[0x10] < puVar8[0x126]))))) {
      iVar17 = *(int *)(iVar2 + 0x19c);
      puVar8[0x126] = 0;
      puVar8[0x127] = 0;
      if (iVar17 < 2) {
        return 0;
      }
      if (*(int *)(iVar22 + 0x38) < 2) {
        return 0;
      }
      uVar27 = av_rescale_q(param_2[4],param_2[5],*(undefined4 *)(iVar2 + 0x28),
                            *(undefined4 *)(iVar2 + 0x2c),1,1000000);
      iVar2 = (int)((ulonglong)uVar27 >> 0x20);
      uVar3 = (uint)uVar27;
      uVar11 = *(uint *)(iVar22 + 0x58);
      iVar9 = *(int *)(iVar22 + 0x5c);
      iVar17 = (iVar9 - iVar2) - (uint)(uVar11 < uVar3);
      bVar26 = 2000000 < uVar11 - uVar3;
      if ((int)(-(uint)bVar26 - iVar17) < 0 !=
          (SBORROW4(0,iVar17) != SBORROW4(-iVar17,(uint)bVar26))) {
        *(undefined4 *)(iVar22 + 0x40) = 1;
        av_log(param_1,0x20,"Switching to NI mode, due to poor interleaving\n");
        return 0;
      }
      if ((int)((iVar9 - iVar2) - (uint)(uVar11 < uVar3)) < 0 ==
          (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)(uVar11 < uVar3)))) {
        return 0;
      }
      *(undefined8 *)(iVar22 + 0x58) = uVar27;
      return 0;
    }
    av_free_packet(param_2);
    iVar17 = *(int *)(iVar22 + 0x44);
  } while( true );
}
