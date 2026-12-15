// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_rl32、avio_feof、FUN_0007c598、avio_read，使用字符串 "56"，并访问全局量 LAB_0003c4be，根据条件分支处理。
// 名称：FUN_0003c1a0
// 地址：0x3c1a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0003c1a0(int param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  undefined4 extraout_r1;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34;

  uVar12 = 0;
  local_44 = 0;
  iVar5 = avformat_new_stream(param_1,0);
  if (iVar5 == 0) {
LAB_0003c4be:
    uVar12 = 0xfffffff4;
  }
  else {
    iVar9 = *(int *)(iVar5 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    *(char **)(iVar9 + 0x30) = "56";
    *(undefined4 *)(iVar9 + 8) = 1;
    *(undefined4 *)(iVar5 + 0xf4) = 0x57415200;
    uVar16 = avio_rl32(uVar6);
    if ((int)uVar16 == 0x43614c66) {
      uVar14 = 0;
      bVar4 = false;
LAB_0003c214:
      do {
        uVar12 = avio_feof(*(undefined4 *)(param_1 + 0x10));
        uVar12 = uVar12 | uVar14;
        while( true ) {
          if (uVar12 != 0) {
            uVar12 = FUN_0007c598(iVar5,*(undefined4 *)(param_1 + 0x474));
            return uVar12 & (int)uVar12 >> 0x1f;
          }
          avio_read(*(undefined4 *)(param_1 + 0x10),&local_48,4);
          uVar14 = local_48 & 0x80;
          bVar3 = local_48 & 0x7f;
          uVar12 = local_48 & 0x7f;
          uVar10 = (uint)local_46 << 8 | (uint)local_47 << 0x10 | (uint)local_45;
          if (((local_48 & 0x7f) != 0) && (2 < uVar12 - 4)) break;
          local_44 = av_mallocz(uVar10 + 0x20);
          if (local_44 == 0) goto LAB_0003c4be;
          uVar7 = avio_read(*(undefined4 *)(param_1 + 0x10),local_44,uVar10);
          if (uVar7 != uVar10) {
            uVar12 = 0xfffffffb;
            goto LAB_0003c470;
          }
          if (bVar3 != 0) goto LAB_0003c2de;
          if (uVar10 != 0x22) {
            bVar4 = true;
          }
          if (bVar4) goto LAB_0003c482;
          iVar9 = *(int *)(iVar5 + 8);
          *(uint *)(iVar9 + 0x60) = local_44;
          *(undefined4 *)(iVar9 + 100) = 0x22;
          if ((int)((uint)*(byte *)(local_44 + 0xb) << 8 | (uint)*(byte *)(local_44 + 10) << 0x10 |
                   (uint)*(byte *)(local_44 + 0xc)) >> 4 != 0) {
            uVar15 = *(ulonglong *)(local_44 + 0xd);
            uVar7 = (uint)uVar15;
            local_44 = uVar12;
            avpriv_set_pts_info(iVar5,0x40,1);
            uVar10 = (uint)(uVar15 >> 0x20) & 0xff |
                     ((uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                     8;
            uVar12 = local_44;
            if (uVar10 != 0 || (uVar15 & 0xf) != 0) {
              *(uint *)(iVar5 + 0x38) = uVar10;
              *(uint *)(iVar5 + 0x3c) = uVar7 & 0xf;
            }
          }
          local_44 = uVar12;
          bVar4 = true;
          uVar12 = avio_feof(*(undefined4 *)(param_1 + 0x10));
          uVar12 = uVar12 | uVar14;
        }
        uVar7 = avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,uVar10,0);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
LAB_0003c2de:
        if (uVar12 == 5) {
          if (0x1ae < uVar10) {
            puVar13 = (undefined8 *)(local_44 + 0x18c);
            iVar9 = *(byte *)(local_44 + 0x18b) - 1;
            if (0 < iVar9) {
              iVar11 = 0;
              do {
                iVar11 = iVar11 + 1;
                if ((int)uVar10 < (int)((int)puVar13 + (0x24 - local_44))) goto LAB_0003c468;
                local_40 = *(undefined4 *)((int)puVar13 + 9);
                pbVar1 = (byte *)((int)puVar13 + 0x23);
                uVar16 = *puVar13;
                uStack_3c = *(undefined4 *)((int)puVar13 + 0xd);
                uStack_38 = *(undefined4 *)((int)puVar13 + 0x11);
                puVar2 = puVar13 + 1;
                puVar13 = (undefined8 *)((int)puVar13 + (uint)*pbVar1 * 0xc + 0x24);
                uVar12 = (uint)uVar16;
                local_34 = 0;
                uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
                if (*pbVar1 == 0) goto LAB_0003c468;
                avpriv_new_chapter(param_1,*(undefined1 *)puVar2,*(undefined4 *)(iVar5 + 0x28),
                                   *(undefined4 *)(iVar5 + 0x2c),
                                   uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18,
                                   uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                   (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18,0x8000000000000000,
                                   &local_40);
              } while (iVar9 != iVar11);
              av_freep(&local_44);
              goto LAB_0003c214;
            }
          }
LAB_0003c468:
          uVar12 = 0xbebbb1b7;
LAB_0003c470:
          av_free(local_44);
          return uVar12;
        }
        if (uVar12 != 6) {
          if (!bVar4) {
LAB_0003c482:
            uVar12 = 0xbebbb1b7;
            goto LAB_0003c470;
          }
          if (uVar12 == 4) {
            iVar9 = FUN_00077764(param_1,param_1 + 0x474,local_44,uVar10,1);
            if (iVar9 < 0) {
              av_log(param_1,0x18,"error parsing VorbisComment metadata\n");
            }
            else if (iVar9 != 0) {
              *(uint *)(param_1 + 0x4a4) = *(uint *)(param_1 + 0x4a4) | 1;
            }
            iVar9 = av_dict_get(*(undefined4 *)(param_1 + 0x474),"WAVEFORMATEXTENSIBLE_CHANNEL_MASK"
                                ,0);
            if (iVar9 != 0) {
              lVar8 = strtol(*(char **)(iVar9 + 4),(char **)0x0,0);
              uVar15 = VectorShiftRight(CONCAT44(lVar8,lVar8),0x20);
              if ((lVar8 == 0) || ((int)(uVar15 >> 0x20) != 0 || (uVar15 & 0xfffc0000) != 0)) {
                av_log(param_1,0x18,"Invalid value of WAVEFORMATEXTENSIBLE_CHANNEL_MASK\n");
              }
              else {
                *(ulonglong *)(*(int *)(iVar5 + 8) + 0x1c0) = uVar15;
                av_dict_set(param_1 + 0x474,"WAVEFORMATEXTENSIBLE_CHANNEL_MASK",0);
              }
            }
          }
          av_freep(&local_44);
          goto LAB_0003c214;
        }
        uVar12 = FUN_0003be40(param_1,local_44,uVar10);
        av_freep(&local_44);
      } while (-1 < (int)uVar12);
      av_log(param_1,0x10,"Error parsing attached picture.\n");
    }
    else {
      avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),0xfffffffc,
                0xffffffff,1);
    }
  }
  return uVar12;
}
