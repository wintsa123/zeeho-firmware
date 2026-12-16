// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_seek、avio_feof、avio_rl16、avio_rl32、av_log，使用字符串 "invalid tag length: %d "，并访问全局量 LAB_00098b00，根据条件分支处理。
// 名称：FUN_000989ec
// 地址：0x989ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000989ec(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *__dest;
  byte *pbVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  size_t __n;
  undefined8 uVar21;
  int local_434;
  byte *local_430;
  uint local_42c;
  undefined1 local_428 [1028];

  iVar14 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(iVar14 + 0x40);
  if (*(int *)(iVar14 + 0x40) == 0) {
    iVar9 = *(int *)(param_1 + 0x10);
  }
  do {
    uVar21 = avio_seek(iVar9,1,0,0,1);
    iVar2 = avio_feof(iVar9);
    if (iVar2 != 0) {
      return -0x20464f45;
    }
    uVar3 = avio_rl16(iVar9);
    uVar20 = uVar3 & 0x3f;
    iVar2 = (int)uVar3 >> 6;
    if (uVar20 == 0x3f) {
      uVar20 = avio_rl32(iVar9);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((int)uVar20 < 0) {
        av_log(param_1,0x10,"invalid tag length: %d\n",uVar20);
        return -0x41444e49;
      }
    }
    else if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar2 == 0x3c) {
      iVar2 = avio_rl16(iVar9);
      if (*(int *)(param_1 + 0x18) != 0) {
        piVar15 = (int *)(*(int *)(param_1 + 0x1c) + -4);
        iVar18 = 0;
        do {
          piVar15 = piVar15 + 1;
          if ((*(int *)(*(int *)(*piVar15 + 8) + 8) == 0) && (*(int *)(*piVar15 + 4) == iVar2)) {
            uVar3 = uVar20 - 2;
            goto LAB_00098b00;
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 != *(int *)(param_1 + 0x18));
      }
      avio_rl16(iVar9);
      avio_rl16(iVar9);
      avio_rl16(iVar9);
      avio_r8(iVar9);
      iVar18 = avformat_new_stream(param_1,0);
      if (iVar18 == 0) {
        return -0xc;
      }
      *(int *)(iVar18 + 4) = iVar2;
      uVar3 = uVar20 - 10;
      *(undefined4 *)(*(int *)(iVar18 + 8) + 8) = 0;
      uVar4 = avio_r8(iVar9);
      iVar2 = *(int *)(iVar18 + 8);
      uVar4 = FUN_0009f228(&DAT_000c9a6c,uVar4);
      uVar5 = *(undefined4 *)(iVar14 + 0x28);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      avpriv_set_pts_info(iVar18,0x10,0x100,uVar5);
LAB_00098b00:
      if ((int)uVar3 < 0) {
        av_log(param_1,0x18,"Cliping len %d\n",uVar3);
      }
    }
    else {
      if (iVar2 == 0x2d || iVar2 == 0x12) {
        iVar2 = *(int *)(param_1 + 0x18);
        if (iVar2 != 0) {
          piVar15 = (int *)(*(int *)(param_1 + 0x1c) + -4);
          iVar18 = 0;
          do {
            while( true ) {
              piVar15 = piVar15 + 1;
              if (*(int *)(*(int *)(*piVar15 + 8) + 8) != 1) break;
              if (*(int *)(*piVar15 + 4) == -1) goto LAB_00098a5e;
              iVar18 = iVar18 + 1;
              if (iVar18 == iVar2) goto LAB_00098ad2;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 != iVar2);
        }
LAB_00098ad2:
        avio_r8(iVar9);
        uVar4 = avio_r8(iVar9);
        uVar5 = avio_rl16(iVar9);
        *(undefined4 *)(iVar14 + 0x18) = uVar5;
        iVar2 = FUN_00098968(param_1,0xffffffff,uVar4);
        if (iVar2 == 0) {
          return -0xc;
        }
        uVar3 = uVar20 - 4;
        goto LAB_00098b00;
      }
      if (iVar2 != 0xe) {
        if (iVar2 == 0x3d) {
          uVar3 = uVar20 - 2;
          iVar2 = avio_rl16(iVar9);
          if (*(int *)(param_1 + 0x18) != 0) {
            puVar16 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
            iVar18 = 0;
            do {
              puVar16 = puVar16 + 1;
              puVar19 = (undefined4 *)*puVar16;
              if ((*(int *)(puVar19[2] + 8) == 0) && (puVar19[1] == iVar2)) {
                uVar3 = uVar20 - 4;
                iVar2 = avio_rl16(iVar9);
                if (0 < (int)uVar3) {
                  iVar9 = av_get_packet(iVar9,param_2,uVar3);
                  if (iVar9 < 0) {
                    return iVar9;
                  }
                  uVar4 = *puVar19;
                  *(int *)(param_2 + 8) = iVar2;
                  *(int *)(param_2 + 0xc) = iVar2 >> 0x1f;
                  *(undefined8 *)(param_2 + 0x40) = uVar21;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return *(int *)(param_2 + 0x1c);
                }
                break;
              }
              iVar18 = iVar18 + 1;
            } while (*(int *)(param_1 + 0x18) != iVar18);
          }
          goto LAB_00098b00;
        }
        pbVar12 = (byte *)(iVar2 - 0x14U & 0xffffffef);
        if (pbVar12 != (byte *)0x0) {
          if (iVar2 == 0x13) {
            if (*(int *)(param_1 + 0x18) != 0) {
              puVar16 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
              iVar2 = 0;
              do {
                puVar16 = puVar16 + 1;
                puVar19 = (undefined4 *)*puVar16;
                if ((*(int *)(puVar19[2] + 8) == 1) && (puVar19[1] == -1)) {
                  if (*(char **)(puVar19[2] + 0x30) == "LIBAVCODEC_56") {
                    uVar20 = uVar20 - 4;
                    avio_skip(iVar9,0,4,0);
                    uVar3 = uVar20;
                    if ((int)uVar20 < 1) goto LAB_00098b00;
                  }
                  else if (uVar20 == 0) break;
                  iVar9 = av_get_packet(iVar9,param_2,uVar20);
                  if (iVar9 < 0) {
                    return iVar9;
                  }
                  uVar4 = *puVar19;
                  *(undefined8 *)(param_2 + 0x40) = uVar21;
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  return *(int *)(param_2 + 0x1c);
                }
                iVar2 = iVar2 + 1;
              } while (*(int *)(param_1 + 0x18) != iVar2);
            }
          }
          else {
            if (iVar2 == 0x15) {
              if (*(int *)(param_1 + 0x18) != 0) {
                puVar16 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
                iVar2 = 0;
                do {
                  puVar16 = puVar16 + 1;
                  puVar19 = (undefined4 *)*puVar16;
                  if ((*(int *)(puVar19[2] + 0x30) == 8) && (puVar19[1] == -2)) {
                    avio_rl16(iVar9);
                    goto joined_r0x00098bfe;
                  }
                  iVar2 = iVar2 + 1;
                } while (*(int *)(param_1 + 0x18) != iVar2);
              }
              puVar19 = (undefined4 *)avformat_new_stream(param_1,0);
              if (puVar19 == (undefined4 *)0x0) {
                return -0xc;
              }
              iVar2 = puVar19[2];
              puVar19[1] = 0xfffffffe;
              uVar4 = *(undefined4 *)(iVar14 + 0x28);
              *(undefined4 *)(iVar2 + 8) = 0;
              *(undefined4 *)(iVar2 + 0x30) = 8;
              avpriv_set_pts_info(puVar19,0x40,0x100,uVar4);
              avio_rl16(iVar9);
joined_r0x00098bfe:
              uVar3 = uVar20 - 2;
              if (3 < (int)(uVar20 - 2)) {
                iVar14 = av_new_packet(param_2,uVar20 - 2);
                if (iVar14 < 0) {
                  return iVar14;
                }
                iVar14 = avio_read(iVar9,*(undefined4 *)(param_2 + 0x18),4);
                if (iVar14 != 4) {
                  av_free_packet();
                  return -0x41444e49;
                }
                puVar13 = *(uint **)(param_2 + 0x18);
                uVar3 = *puVar13;
                uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
                if (uVar3 == 0xffd8ffd9 || uVar3 == 0xffd9ffd8) {
                  iVar14 = *(int *)(param_2 + 0x1c) + -4;
                  *(int *)(param_2 + 0x1c) = iVar14;
                  *(undefined4 *)((int)puVar13 + iVar14) = 0;
                  iVar9 = avio_read(iVar9,*(undefined4 *)(param_2 + 0x18),
                                    *(undefined4 *)(param_2 + 0x1c));
                  if (*(int *)(param_2 + 0x1c) == iVar9) goto LAB_00098c6e;
                  if (iVar9 < 0) goto LAB_00099144;
                }
                else {
                  iVar9 = avio_read(iVar9,puVar13 + 1,*(int *)(param_2 + 0x1c) + -4);
                  if (iVar9 < 0) {
                    if (iVar9 != *(int *)(param_2 + 0x1c)) {
LAB_00099144:
                      av_free_packet(param_2);
                      return iVar9;
                    }
                    goto LAB_00098c6e;
                  }
                  iVar9 = iVar9 + 4;
                  if (iVar9 == *(int *)(param_2 + 0x1c)) goto LAB_00098c6e;
                }
                av_shrink_packet(param_2,iVar9);
                iVar9 = *(int *)(param_2 + 0x1c);
LAB_00098c6e:
                uVar4 = *puVar19;
                *(undefined8 *)(param_2 + 0x40) = uVar21;
                *(undefined4 *)(param_2 + 0x20) = uVar4;
                return iVar9;
              }
              goto LAB_00098b00;
            }
            av_log(param_1,0x30,"Unknown tag: %d\n",iVar2);
          }
          goto LAB_00098a5e;
        }
        uVar3 = uVar20 - 7;
        local_42c = 0;
        local_430 = pbVar12;
        memset(local_428,0,0x400);
        avio_rl16(iVar9);
        iVar6 = avio_r8(iVar9);
        iVar7 = avio_rl16(iVar9);
        iVar8 = avio_rl16(iVar9);
        iVar18 = 0;
        if (iVar6 == 4) {
          iVar11 = iVar7 << 1;
LAB_00098e70:
          iVar10 = av_image_check_size(iVar7,iVar8,0,param_1);
          uVar20 = iVar11 + 3U & 0xfffffffc;
          if ((-1 < iVar10) && (iVar11 = FUN_000ad2d8(0x7fffffff,iVar8), (int)uVar20 < iVar11)) {
            __n = uVar20 * iVar8;
            iVar11 = iVar18 * ((iVar2 == 0x24) + 3);
            if ((int)__n < 0x7fffffff - iVar11) {
              local_434 = __n + iVar11;
              local_42c = av_malloc(uVar3);
              local_430 = (byte *)av_malloc(local_434);
              if (local_430 == (byte *)0x0 || local_42c == 0) goto LAB_00098fe0;
              uVar3 = avio_read(iVar9,local_42c,uVar3);
              if (((int)uVar3 < 0) ||
                 (iVar10 = uncompress(local_430,&local_434,local_42c,uVar3), iVar10 != 0)) {
                av_log(param_1,0x18,"Failed to uncompress one bitmap\n");
                goto LAB_00098bb6;
              }
              if (*(int *)(param_1 + 0x18) == 0) goto LAB_000990ac;
              piVar15 = (int *)(*(int *)(param_1 + 0x1c) + -4);
              iVar9 = 0;
              break;
            }
          }
          av_log(param_1,0x10,"invalid frame size %dx%d\n",iVar7,iVar8);
        }
        else {
          if (iVar6 == 5) {
            iVar11 = iVar7 << 2;
            goto LAB_00098e70;
          }
          if (iVar6 == 3) {
            uVar3 = uVar20 - 8;
            iVar18 = avio_r8(iVar9);
            iVar18 = iVar18 + 1;
            iVar11 = iVar7;
            goto LAB_00098e70;
          }
          av_log(param_1,0x10,"invalid bitmap format %d, skipped\n",iVar6);
        }
LAB_00098bb6:
        av_freep(&local_42c);
        av_freep(&local_430);
        goto LAB_00098b00;
      }
      iVar2 = avio_rl16(iVar9);
      if (*(int *)(param_1 + 0x18) == 0) {
LAB_00098d86:
        uVar3 = avio_r8(iVar9);
        puVar16 = (undefined4 *)FUN_00098968(param_1,iVar2,uVar3);
        if (puVar16 == (undefined4 *)0x0) {
          return -0xc;
        }
        uVar4 = avio_rl32(iVar9);
        puVar16[0xf] = 0;
        puVar16[0xe] = uVar4;
        if ((uVar3 & 0xff) >> 4 == 2) {
          uVar20 = uVar20 - 2;
          uVar4 = avio_rl16(iVar9);
          puVar16[0x72] = uVar4;
        }
        iVar9 = av_get_packet(iVar9,param_2,uVar20 - 7);
        if (iVar9 < 0) {
          return iVar9;
        }
        uVar4 = *puVar16;
        *(undefined8 *)(param_2 + 0x40) = uVar21;
        *(undefined4 *)(param_2 + 0x20) = uVar4;
        return *(int *)(param_2 + 0x1c);
      }
      piVar15 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      iVar18 = 0;
      while( true ) {
        piVar15 = piVar15 + 1;
        if ((*(int *)(*(int *)(*piVar15 + 8) + 8) == 1) && (*(int *)(*piVar15 + 4) == iVar2)) break;
        iVar18 = iVar18 + 1;
        if (*(int *)(param_1 + 0x18) == iVar18) goto LAB_00098d86;
      }
    }
LAB_00098a5e:
    avio_skip(iVar9);
  } while( true );
  while (iVar9 = iVar9 + 1, iVar9 != *(int *)(param_1 + 0x18)) {
    piVar15 = piVar15 + 1;
    puVar16 = (undefined4 *)*piVar15;
    if ((*(int *)(puVar16[2] + 0x30) == 0xe) && (puVar16[1] == -3)) goto LAB_0009901c;
  }
LAB_000990ac:
  puVar16 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar16 == (undefined4 *)0x0) {
LAB_00098fe0:
    iVar9 = -0xc;
  }
  else {
    iVar9 = puVar16[2];
    uVar4 = *(undefined4 *)(iVar14 + 0x28);
    puVar16[1] = 0xfffffffd;
    *(undefined4 *)(iVar9 + 8) = 0;
    *(undefined4 *)(iVar9 + 0x30) = 0xe;
    avpriv_set_pts_info(puVar16,0x40,0x100,uVar4);
LAB_0009901c:
    iVar9 = av_new_packet(param_2,local_434 - iVar11);
    if (iVar9 < 0) goto LAB_00098fe4;
    iVar9 = puVar16[2];
    if ((*(int *)(iVar9 + 0x78) == 0) && (*(int *)(iVar9 + 0x7c) == 0)) {
      *(int *)(iVar9 + 0x78) = iVar7;
      *(int *)(iVar9 + 0x7c) = iVar8;
    }
    else {
      FUN_000a45b4(param_2,0,0,0,0,iVar7,iVar8);
    }
    uVar4 = *puVar16;
    *(undefined8 *)(param_2 + 0x40) = uVar21;
    *(undefined4 *)(param_2 + 0x20) = uVar4;
    if (iVar6 == 4) {
      iVar9 = 0x2e;
    }
    else if (iVar6 == 5) {
      iVar9 = 0x127;
      if (iVar2 == 0x24) {
        iVar9 = 0x1b;
      }
    }
    else {
      if (iVar6 != 3) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavformat/swfdec.c",0x185);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < iVar18) {
        if (iVar2 == 0x24) {
          bVar1 = local_430[3];
          puVar13 = &local_42c;
          pbVar12 = local_430;
          do {
            pbVar17 = pbVar12 + 4;
            puVar13 = puVar13 + 1;
            *puVar13 = (uint)pbVar12[2] | (uint)bVar1 << 0x18 | (uint)*pbVar12 << 0x10 |
                       (uint)pbVar12[1] << 8;
            pbVar12 = pbVar17;
          } while (local_430 + iVar18 * 4 != pbVar17);
        }
        else {
          puVar13 = &local_42c;
          pbVar12 = local_430;
          do {
            pbVar17 = pbVar12 + 3;
            puVar13 = puVar13 + 1;
            *puVar13 = (uint)*pbVar12 << 0x10 | (uint)pbVar12[1] << 8 | (uint)pbVar12[2] |
                       0xff000000;
            pbVar12 = pbVar17;
          } while (local_430 + iVar18 * 3 != pbVar17);
        }
      }
      __dest = (void *)av_packet_new_side_data(param_2,0,0x400);
      if (__dest == (void *)0x0) goto LAB_00098fe0;
      memcpy(__dest,local_428,0x400);
      iVar9 = 0xb;
    }
    iVar14 = *(int *)(puVar16[2] + 0x8c);
    if (iVar14 == iVar9 || iVar14 == -1) {
      iVar14 = *(int *)(param_2 + 0x1c);
      *(int *)(puVar16[2] + 0x8c) = iVar9;
      if (iVar14 < (int)__n) {
        iVar9 = -0x41444e49;
      }
      else {
        memcpy(*(void **)(param_2 + 0x18),local_430 + iVar11,__n);
        iVar9 = *(int *)(param_2 + 0x1c);
      }
    }
    else {
      iVar9 = -0x45574150;
      av_log(param_1,0x10,"pixel format change unsupported\n");
    }
  }
LAB_00098fe4:
  av_freep(&local_42c);
  av_freep(&local_430);
  return iVar9;
}
