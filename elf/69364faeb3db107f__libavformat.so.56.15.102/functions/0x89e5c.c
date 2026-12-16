// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002dc08、avio_seek、avpriv_request_sample、avio_rl32、avio_rb32，使用字符串 "RTP-X-QT with payload description split over …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00089e5c
// 地址：0x89e5c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00089e5c(int param_1,int param_2,int *param_3,int param_4,int *param_5,byte *param_6,
                int param_7,undefined4 param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  void *pvVar14;
  uint uVar15;
  size_t sVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  uint local_d0;
  int iStack_cc;
  uint local_b4;
  undefined1 auStack_b0 [140];

  if (*(int *)(param_2 + 0x54) == 0) {
    if ((uint)(param_7 * 8) < 0x7ffffff8 && param_6 != (byte *)0x0) {
      uVar15 = param_7 * 8 + 8;
      pbVar13 = param_6;
    }
    else {
      uVar15 = 8;
      pbVar13 = (byte *)0x0;
    }
    FUN_0002dc08(auStack_b0,param_6,param_7,0,0,0,0,0);
    if (param_7 < 4) {
      return -0x41444e49;
    }
    uVar9 = (*(int *)pbVar13 << 0x18 & 0xfffffffU) >> 0x1a;
    if ((*(int *)pbVar13 << 0x18 & 0xc000000U) == 0) {
      return -0x41444e49;
    }
    bVar1 = *pbVar13;
    iVar7 = (uint)bVar1 << 0x1e;
    if (iVar7 < 0) {
      local_b4 = param_9 | 1;
    }
    else {
      local_b4 = param_9;
    }
    bVar2 = pbVar13[1];
    if (uVar15 == 8) {
      uVar10 = 0x1f;
    }
    else {
      uVar10 = 0x20;
    }
    if ((bVar1 & 1) == 0) {
      avio_seek(auStack_b0,iVar7,4,0,bVar1 & 1);
    }
    else {
      if (uVar15 <= uVar10) {
        uVar10 = uVar15;
      }
      iVar7 = (int)uVar10 >> 3;
      if (param_7 <= iVar7 + 0xb) {
        return -0x41444e49;
      }
      uVar11 = uVar10 + 2;
      if (uVar15 <= uVar10 + 2) {
        uVar11 = uVar15;
      }
      uVar8 = ((uint)pbVar13[uVar11 >> 3] << (uVar11 & 7) & 0xff) >> 7;
      uVar10 = uVar8;
      if ((int)uVar11 < (int)uVar15) {
        uVar3 = uVar11 + 1;
        uVar17 = uVar3 & 7;
        uVar10 = uVar3 >> 3;
        if ((int)uVar3 < (int)uVar15) {
          uVar3 = uVar11 + 2;
        }
        uVar10 = ((uint)pbVar13[uVar10] << uVar17 & 0xff) >> 7;
        uVar11 = uVar3;
      }
      if (uVar8 != 1 || uVar10 != 1) {
        avpriv_request_sample
                  (param_1,"RTP-X-QT with payload description split over several packets");
        return -0x45574150;
      }
      if (uVar11 + 0xc <= uVar15) {
        uVar15 = uVar11 + 0xc;
      }
      uVar10 = *(uint *)(pbVar13 + (uVar15 >> 3));
      avio_seek(auStack_b0,0,iVar7 + 4,iVar7 + 4 >> 0x1f,0);
      iVar4 = avio_rl32(auStack_b0);
      if (*(int *)(param_3[2] + 8) == 0) {
        if (iVar4 != 0x65646976) {
          return -0x41444e49;
        }
      }
      else if (iVar4 != 0x6e756f73 && *(int *)(param_3[2] + 8) == 1) {
        return -0x41444e49;
      }
      iVar7 = iVar7 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar15 & 7)) >> 0x10);
      uVar5 = avio_rb32(auStack_b0);
      avpriv_set_pts_info(param_3,0x20,1,uVar5);
      if (param_7 < iVar7) {
        return -0x41444e49;
      }
      uVar19 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
      uVar5 = extraout_r1;
      while( true ) {
        lVar20 = avio_seek(auStack_b0,uVar5,0,0,1);
        local_d0 = (uint)uVar19;
        iStack_cc = (int)((ulonglong)uVar19 >> 0x20);
        iVar7 = (int)((ulonglong)(lVar20 + 4) >> 0x20);
        bVar18 = (uint)(lVar20 + 4) < local_d0;
        if ((int)((iVar7 - iStack_cc) - (uint)bVar18) < 0 ==
            (SBORROW4(iVar7,iStack_cc) != SBORROW4(iVar7 - iStack_cc,(uint)bVar18))) break;
        iVar7 = avio_rb16();
        uVar21 = avio_rl16(auStack_b0);
        lVar20 = avio_seek(auStack_b0,(int)((ulonglong)uVar21 >> 0x20),0,0,1);
        iVar4 = (int)((ulonglong)(lVar20 + iVar7) >> 0x20);
        bVar18 = local_d0 < (uint)(lVar20 + iVar7);
        if ((int)((iStack_cc - iVar4) - (uint)bVar18) < 0 !=
            (SBORROW4(iStack_cc,iVar4) != SBORROW4(iStack_cc - iVar4,(uint)bVar18))) {
          return -0x41444e49;
        }
        if ((int)uVar21 == 0x6473) {
          iVar4 = param_3[3];
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          iVar7 = av_mallocz(0xb0,0x6473,iVar7,iVar7 >> 0x1f);
          if (iVar7 == 0) {
            return -0xc;
          }
          *(int *)(iVar7 + 4) = param_1;
          iVar6 = av_mallocz(0x4f0);
          param_3[3] = iVar6;
          if (iVar6 == 0) {
            av_free(iVar7,auStack_b0,1);
            param_3[3] = iVar4;
            return -0xc;
          }
          *(int *)(param_1 + 0x18) = *param_3 + 1;
          FUN_0005e3d4();
          *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(iVar6 + 0x7c);
          av_free(iVar6);
          av_free(iVar7);
          param_3[3] = iVar4;
          *(undefined4 *)(param_1 + 0x18) = uVar5;
          uVar5 = extraout_r1_01;
        }
        else {
          avio_skip(auStack_b0);
          uVar5 = extraout_r1_00;
        }
      }
      uVar19 = avio_seek(auStack_b0,(int)((ulonglong)lVar20 >> 0x20),0,0,1);
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      uVar21 = avio_seek(auStack_b0,iVar7,0,0,1);
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      uVar15 = (uint)uVar19 + 3 & 0xfffffffc;
      avio_skip(auStack_b0,iVar4,uVar15 - (uint)uVar21,
                ((iVar7 + (uint)(0xfffffffc < (uint)uVar19)) - iVar4) -
                (uint)(uVar15 < (uint)uVar21));
    }
    if ((char)bVar2 < '\0') {
      avpriv_request_sample(param_1,"RTP-X-QT with packet-specific info");
      return -0x45574150;
    }
    iVar7 = avio_seek(auStack_b0,1,0,0,1);
    sVar16 = param_7 - iVar7;
    if ((int)sVar16 < 1) {
      return -0x41444e49;
    }
    if (uVar9 != 1) {
      if (uVar9 != 3) {
        avpriv_request_sample(0,"RTP-X-QT with packing scheme 2");
        return -0x45574150;
      }
      if ((*(int *)(param_2 + 0x1c) < 1) || (*(int *)(param_2 + 0x58) != *param_5)) {
        av_freep(param_2 + 0x18);
        av_init_packet(param_2);
        uVar19 = av_realloc(0,sVar16 + 0x20);
        *(int *)(param_2 + 0x18) = (int)uVar19;
        if ((int)uVar19 == 0) {
          return -0xc;
        }
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(int *)(param_2 + 0x58) = *param_5;
      }
      else {
        uVar19 = av_reallocp(param_2 + 0x18,*(int *)(param_2 + 0x1c) + sVar16 + 0x20);
        if ((int)uVar19 < 0) {
          *(undefined4 *)(param_2 + 0x1c) = 0;
          return (int)uVar19;
        }
        uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                          *(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x1c));
      }
      iVar7 = avio_seek(auStack_b0,(int)((ulonglong)uVar19 >> 0x20),0,0,1);
      memcpy((void *)uVar19,param_6 + iVar7,sVar16);
      *(size_t *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + sVar16;
      if (-1 < (int)(param_9 << 0x1e)) {
        return -0xb;
      }
      iVar7 = av_packet_from_data(param_4,*(undefined4 *)(param_2 + 0x18));
      if (iVar7 < 0) {
        return iVar7;
      }
      *(undefined4 *)(param_2 + 0x1c) = 0;
      *(undefined4 *)(param_2 + 0x18) = 0;
      iVar7 = *param_3;
      puVar12 = (undefined4 *)(*(int *)(param_4 + 0x18) + *(int *)(param_4 + 0x1c));
      *(uint *)(param_4 + 0x24) = local_b4 & 1;
      *(int *)(param_4 + 0x20) = iVar7;
      *puVar12 = 0;
      puVar12[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar12[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar12[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar12[4] = 0;
      puVar12[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar12[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar12[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      return 0;
    }
    iVar7 = *(int *)(param_2 + 0x50);
    if (iVar7 == 0) {
      return -0x41444e49;
    }
    uVar19 = FUN_000ad56c(sVar16,iVar7);
    if ((int)((ulonglong)uVar19 >> 0x20) != 0) {
      return -0x41444e49;
    }
    *(int *)(param_2 + 0x54) = (int)uVar19 + -1;
    uVar19 = av_new_packet(param_4,iVar7);
    if ((int)uVar19 == 0) {
      pvVar14 = *(void **)(param_4 + 0x18);
      iVar7 = avio_seek(auStack_b0,(int)((ulonglong)uVar19 >> 0x20),0,0,1);
      memcpy(pvVar14,param_6 + iVar7,*(size_t *)(param_2 + 0x50));
      iVar7 = *(int *)(param_2 + 0x54);
      *(int *)(param_4 + 0x20) = *param_3;
      *(uint *)(param_4 + 0x24) = local_b4 & 1;
      if (iVar7 < 1) {
        return 0;
      }
      av_freep(param_2 + 0x18);
      pvVar14 = (void *)av_realloc(0,*(int *)(param_2 + 0x50) * *(int *)(param_2 + 0x54));
      *(void **)(param_2 + 0x18) = pvVar14;
      if (pvVar14 == (void *)0x0) {
        av_free_packet(param_4);
        return -0xc;
      }
      iVar7 = *(int *)(param_2 + 0x50) * *(int *)(param_2 + 0x54);
      *(int *)(param_2 + 0x1c) = iVar7;
      iVar7 = avio_seek(auStack_b0,iVar7,0,0,1);
      memcpy(pvVar14,param_6 + iVar7 + *(int *)(param_2 + 0x50),
             *(int *)(param_2 + 0x54) * *(int *)(param_2 + 0x50));
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_4 + 0x24);
      return 1;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 0x50);
    iVar7 = FUN_000ad2d8(*(undefined4 *)(param_2 + 0x1c),uVar5);
    iVar4 = av_new_packet(param_4,uVar5);
    if (iVar4 == 0) {
      iVar6 = *(int *)(param_2 + 0x54);
      sVar16 = *(size_t *)(param_2 + 0x50);
      uVar5 = *(undefined4 *)(param_2 + 0x24);
      iVar4 = *(int *)(param_2 + 0x18);
      *(int *)(param_4 + 0x20) = *param_3;
      *(undefined4 *)(param_4 + 0x24) = uVar5;
      memcpy(*(void **)(param_4 + 0x18),(void *)(sVar16 * (iVar7 - iVar6) + iVar4),sVar16);
      iVar7 = *(int *)(param_2 + 0x54) + -1;
      *(int *)(param_2 + 0x54) = iVar7;
      if (iVar7 == 0) {
        av_freep(param_2 + 0x18);
        *(undefined4 *)(param_2 + 0x1c) = 0;
        iVar7 = *(int *)(param_2 + 0x54);
      }
      if (iVar7 < 1) {
        return 0;
      }
      return 1;
    }
  }
  return -0xc;
}
