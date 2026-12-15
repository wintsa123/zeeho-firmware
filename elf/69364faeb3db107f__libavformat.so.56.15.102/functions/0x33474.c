// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avformat_new_stream、avio_skip、avio_rl16、avpriv_request_sample、avio_rl32，使用字符串 "uknown version %i"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033474
// 地址：0x33474
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00033474(int param_1)

{
  int3 iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  char *pcVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  double dVar16;
  undefined8 uVar17;
  char acStack_68 [68];

  uVar11 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar10 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar10 + 0x30) = 0xe;
  *(undefined4 *)(iVar10 + 8) = 0;
  *(undefined4 *)(iVar10 + 0x34) = 0;
  avio_skip(uVar11,iVar10,4,0);
  iVar10 = avio_rl16(uVar11);
  uVar17 = avio_rl16(uVar11);
  if ((int)uVar17 != 1) {
    avpriv_request_sample(param_1,"uknown version %i",(int)uVar17);
    return 0xbebbb1b7;
  }
  avio_skip(uVar11,(int)((ulonglong)uVar17 >> 0x20),0xc,0);
  uVar3 = avio_rl32(uVar11);
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x38) = uVar3;
  uVar3 = avio_rl32(uVar11);
  uVar4 = avio_rl32(uVar11);
  uVar5 = avio_rl32(uVar11);
  avio_skip(uVar11,uVar5,8,0);
  avio_seek(uVar11,extraout_r1,uVar3,0,0);
  avio_skip(uVar11,extraout_r1_00,4,0);
  uVar3 = avio_rl32(uVar11);
  *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar3;
  uVar3 = avio_rl32(uVar11);
  *(undefined4 *)(*(int *)(iVar2 + 8) + 0x7c) = uVar3;
  iVar6 = avio_rl16(uVar11);
  if (iVar6 != 1) {
    return 0xbebbb1b7;
  }
  uVar7 = avio_rl16(uVar11);
  if ((uVar7 & 0xffffffef) != 8 && (uVar7 & 0xffffffdf) != 0x10) {
    avpriv_request_sample(param_1,"unsupported biBitCount %i",uVar7);
    return 0xbebbb1b7;
  }
  uVar17 = avio_rl32(uVar11);
  if ((int)uVar17 == 0) {
    bVar15 = false;
  }
  else {
    if ((int)uVar17 != 0x100) {
      avpriv_request_sample(param_1,"unknown bitmap compression");
      return 0xbebbb1b7;
    }
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x34) = 0x544942;
    bVar15 = true;
  }
  avio_skip(uVar11,(int)((ulonglong)uVar17 >> 0x20),4,0);
  avio_seek(uVar11,extraout_r1_01,uVar4,0,0);
  avio_skip(uVar11,extraout_r1_02,0x8c,0);
  iVar6 = avio_rl16(uVar11);
  if (iVar6 != 0x5453) {
    return 0xbebbb1b7;
  }
  uVar17 = avio_rl16(uVar11);
  if ((uint)uVar17 < 0x163c) {
    avpriv_request_sample(param_1,"short SETUP header");
    return 0xbebbb1b7;
  }
  avio_skip(uVar11,(int)((ulonglong)uVar17 >> 0x20),0x268,0);
  uVar17 = avio_rl32(uVar11);
  uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (((int)uVar17 == 0) != bVar15) {
    iVar12 = *(int *)(iVar2 + 8);
    uVar17 = av_strdup("BottomUp");
    uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar6 = *(int *)(iVar2 + 8);
    *(int *)(iVar12 + 0x60) = (int)uVar17;
    *(undefined4 *)(iVar6 + 100) = 9;
  }
  iVar12 = iVar2 + 0x58;
  avio_skip(uVar11,uVar3,4,0);
  uVar3 = avio_rl32(uVar11);
  avpriv_set_pts_info(iVar2,0x40,1,uVar3);
  avio_skip(uVar11,extraout_r1_03,0x14,0);
  iVar6 = avio_rl32(uVar11);
  if (iVar6 != 0) {
    av_dict_set_int(iVar12,"camera_version",iVar6,iVar6 >> 0x1f,0);
  }
  iVar6 = avio_rl32(uVar11);
  if (iVar6 == 0) {
    iVar6 = avio_rl32(uVar11);
  }
  else {
    av_dict_set_int(iVar12,"firmware_version",iVar6,iVar6 >> 0x1f,0);
    iVar6 = avio_rl32(uVar11);
  }
  if (iVar6 == 0) {
    iVar6 = avio_rl32(uVar11);
  }
  else {
    av_dict_set_int(iVar12,"software_version",iVar6,iVar6 >> 0x1f,0);
    iVar6 = avio_rl32(uVar11);
  }
  if (iVar6 != 0) {
    av_dict_set_int(iVar12,"recording_timezone",iVar6,iVar6 >> 0x1f,0);
  }
  iVar1 = avio_rl32(uVar11);
  iVar6 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"brightness",iVar6,iVar6 >> 0x1f,0);
  iVar6 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"contrast",iVar6,iVar6 >> 0x1f,0);
  iVar6 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"gamma",iVar6,iVar6 >> 0x1f,0);
  avio_skip(uVar11,extraout_r1_04,0x1c,0);
  fVar8 = (float)avio_rl32(uVar11);
  dVar16 = (double)fVar8;
  snprintf(acStack_68,0x40,"%f");
  av_dict_set(iVar12,"wbgain[0].r",acStack_68,0,dVar16);
  fVar8 = (float)avio_rl32(uVar11);
  dVar16 = (double)fVar8;
  snprintf(acStack_68,0x40,"%f");
  av_dict_set(iVar12,"wbgain[0].b",acStack_68,0,dVar16);
  avio_skip(uVar11,extraout_r1_05,0x24,0);
  uVar17 = avio_rl32(uVar11);
  iVar6 = *(int *)(iVar2 + 8);
  *(int *)(iVar6 + 0x318) = (int)uVar17;
  if (iVar10 == 0) {
    if (uVar7 == 8) {
      *(undefined4 *)(iVar6 + 0x8c) = 8;
    }
    else if (uVar7 == 0x10) {
      *(undefined4 *)(iVar6 + 0x8c) = 0x20;
    }
    else if (uVar7 == 0x18) {
      *(undefined4 *)(iVar6 + 0x8c) = 3;
    }
    else {
      if (uVar7 != 0x30) {
        avpriv_request_sample(param_1,"unsupported biBitCount %i",uVar7);
        return 0xbebbb1b7;
      }
      *(undefined4 *)(iVar6 + 0x8c) = 0x44;
    }
  }
  else {
    if (iVar10 != 2) {
      avpriv_request_sample(param_1,"unsupported compression %i");
      return 0xbebbb1b7;
    }
    if (iVar1 == 3) {
      if (uVar7 == 8) {
        *(undefined4 *)(iVar6 + 0x8c) = 0x143;
      }
      else {
        if (uVar7 != 0x10) {
          avpriv_request_sample(param_1,"unsupported biBitCount %i",uVar7);
          return 0xbebbb1b7;
        }
        *(undefined4 *)(iVar6 + 0x8c) = 0x149;
      }
    }
    else {
      if (iVar1 != 4) {
        avpriv_request_sample(param_1,"unsupported Color Field Array (CFA) %i");
        return 0xbebbb1b7;
      }
      if (uVar7 == 8) {
        *(undefined4 *)(iVar6 + 0x8c) = 0x142;
      }
      else {
        if (uVar7 != 0x10) {
          avpriv_request_sample(param_1,"unsupported biBitCount %i",uVar7);
          return 0xbebbb1b7;
        }
        *(undefined4 *)(iVar6 + 0x8c) = 0x147;
      }
    }
  }
  avio_skip(uVar11,(int)((ulonglong)uVar17 >> 0x20),0x29c,0);
  uVar17 = avio_rl32(uVar11);
  uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  if (iVar10 != 0) {
    av_dict_set_int(iVar12,"shutter_ns",iVar10,iVar10 >> 0x1f,0);
    uVar3 = extraout_r1_09;
  }
  avio_skip(uVar11,uVar3,0x18,0);
  pcVar9 = (char *)av_malloc(0x1001);
  if (pcVar9 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar17 = avio_get_str(uVar11,0x1000,pcVar9,0x1001);
  uVar7 = (uint)uVar17;
  if (uVar7 < 0x1000) {
    avio_skip(uVar11,(int)((ulonglong)uVar17 >> 0x20),0x1000 - uVar7,
              -(uint)(0x1000 < uVar7) - ((int)uVar7 >> 0x1f));
  }
  if (*pcVar9 == '\0') {
    av_free(pcVar9);
    uVar3 = extraout_r1_08;
  }
  else {
    av_dict_set(iVar12,"description",pcVar9,8);
    uVar3 = extraout_r1_06;
  }
  avio_skip(uVar11,uVar3,0x498,0);
  iVar10 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"enable_crop",iVar10,iVar10 >> 0x1f,0);
  iVar10 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"crop_left",iVar10,iVar10 >> 0x1f,0);
  iVar10 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"crop_top",iVar10,iVar10 >> 0x1f,0);
  iVar10 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"crop_right",iVar10,iVar10 >> 0x1f,0);
  iVar10 = avio_rl32(uVar11);
  av_dict_set_int(iVar12,"crop_bottom",iVar10,iVar10 >> 0x1f,0);
  avio_seek(uVar11,extraout_r1_07,uVar5,0,0);
  if (*(int *)(iVar2 + 0x3c) != 0 || *(int *)(iVar2 + 0x38) != 0) {
    uVar7 = 0;
    uVar13 = 0;
    do {
      uVar17 = avio_rl64(uVar11);
      uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar14 = uVar13 + (0xfffffffe < uVar7);
      av_add_index_entry(iVar2,uVar3,(int)uVar17,uVar3,uVar7,uVar13,0,0,1);
      bVar15 = *(uint *)(iVar2 + 0x3c) <= uVar14;
      if (uVar14 == *(uint *)(iVar2 + 0x3c)) {
        bVar15 = *(uint *)(iVar2 + 0x38) <= uVar7 + 1;
      }
      uVar7 = uVar7 + 1;
      uVar13 = uVar14;
    } while (!bVar15);
  }
  return 0;
}
