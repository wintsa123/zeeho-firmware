// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e3c4、avio_rb32、avio_rl32、avio_seek、av_get_codec_tag_string，使用字符串 "In-stream tag=%s (0x%08X) len=%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000259f4
// 地址：0x259f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000259f4(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined4 local_48;
  uint local_44;

  iVar13 = *(int *)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  if ((*(int *)(iVar13 + 0x28) == 1) &&
     (uVar5 = FUN_0002e3c4(uVar12,param_2,0x2e,0), (int)uVar5 < 0)) {
    return uVar5;
  }
  iVar4 = avio_rb32(uVar12);
  uVar14 = avio_rl32(uVar12);
  iVar11 = (int)uVar14;
  if (iVar11 == 0x444e4549) {
    iVar4 = *(int *)(iVar13 + 0x2c) + 1;
    *(int *)(iVar13 + 0x2c) = iVar4;
    if ((*(int *)(iVar13 + 0x20) == 0) &&
       (*(int *)(iVar13 + 0x28) == 0 || iVar4 != *(int *)(iVar13 + 0x28))) {
      iVar13 = *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 100) + 8;
      uVar5 = avio_seek(uVar12,(int)((ulonglong)uVar14 >> 0x20),iVar13,iVar13 >> 0x1f,0);
      return uVar5 & (int)uVar5 >> 0x1f;
    }
    avio_seek(uVar12,1,0xfffffff8,0xffffffff,1);
    return 0xdfb9b0bb;
  }
  if (iVar11 != 0x4c546366) {
    av_get_codec_tag_string(&local_48,0x20,iVar11);
    avpriv_request_sample(param_1,"In-stream tag=%s (0x%08X) len=%u",&local_48,iVar11,iVar4);
    avio_skip(uVar12,extraout_r1,iVar4 + 4,0);
    return 0xbaa8beb0;
  }
  if (iVar4 == 0x1a) {
    iVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar5 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar6 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar7 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar8 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    sVar2 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    uVar9 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
    cVar1 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    uVar9 = uVar9 & 0xffff;
    uVar15 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)(uVar15 >> 0x20),4,0);
    if (uVar9 == 0) {
      uVar9 = 100;
    }
    if ((sVar2 == 0) || (uVar3 = FUN_000ad060(uVar9,sVar2), *(int *)(iVar13 + 4) < (int)(uint)uVar3)
       ) {
      uVar9 = (uint)*(ushort *)(iVar13 + 8);
      sVar2 = 1;
    }
    local_48 = 1;
    local_44 = uVar9;
    uVar10 = av_rescale_q(sVar2,0,1,uVar9,*(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x28),
                          *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x2c));
    *(undefined4 *)(iVar13 + 0x18) = uVar10;
    av_log(param_1,0x30,
           "%s: sequence_number: %d, width: %u, height: %u, x_offset: %u, y_offset: %u, delay_num: %u, delay_den: %u, dispose_op: %d, blend_op: %d\n"
           ,"decode_fctl_chunk",iVar4,uVar5,uVar6,uVar7,uVar8,sVar2,uVar9,cVar1,(uint)uVar15 & 0xff)
    ;
    iVar11 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
    uVar9 = *(uint *)(iVar11 + 0x78);
    if (((uVar5 == uVar9) && (uVar6 == *(uint *)(iVar11 + 0x7c))) && (uVar7 == 0 && uVar8 == 0)) {
      if (iVar4 == 0 && cVar1 == '\x02') {
        uVar10 = 1;
      }
      else if ((uVar15 & 0xff) == 0 || cVar1 == '\x01') {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      *(undefined4 *)(iVar13 + 0x1c) = uVar10;
    }
    else {
      if (iVar4 == 0) {
        return 0xbebbb1b7;
      }
      if (uVar9 <= uVar7) {
        return 0xbebbb1b7;
      }
      if (uVar9 - uVar7 < uVar5) {
        return 0xbebbb1b7;
      }
      if (*(uint *)(iVar11 + 0x7c) <= uVar8) {
        return 0xbebbb1b7;
      }
      if (*(uint *)(iVar11 + 0x7c) - uVar8 < uVar6) {
        return 0xbebbb1b7;
      }
      *(undefined4 *)(iVar13 + 0x1c) = 0;
    }
    iVar4 = avio_rb32(uVar12);
    iVar11 = avio_rl32(uVar12);
    if ((-1 < iVar4) && (iVar11 == 0x54416466 || iVar11 == 0x54414449)) {
      if (iVar4 + 0x32 < 0) {
        return 0xffffffea;
      }
      uVar5 = avio_seek(uVar12,1,0xffffffd2,0xffffffff,1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar14 = av_append_packet(uVar12,param_2,iVar4 + 0x32);
      if ((int)(uint)uVar14 < 0) {
        return (uint)uVar14;
      }
      if ((*(int *)(iVar13 + 0x28) == 1) &&
         (uVar5 = FUN_0002e3c4(uVar12,(int)((ulonglong)uVar14 >> 0x20),8,0), (int)uVar5 < 0)) {
        return uVar5;
      }
      iVar4 = avio_rb32(uVar12);
      uVar14 = avio_rl32(uVar12);
      uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar11 = (int)uVar14;
      if (iVar11 != 0x444e4549 && (iVar11 != 0x4c546366 && iVar11 != 0)) {
        do {
          if (iVar4 < 0) {
            return 0xbebbb1b7;
          }
          uVar5 = avio_seek(uVar12,uVar10,0xfffffff8,0xffffffff,1);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          uVar14 = av_append_packet(uVar12,param_2,iVar4 + 0xc);
          if ((int)(uint)uVar14 < 0) {
            return (uint)uVar14;
          }
          if ((*(int *)(iVar13 + 0x28) == 1) &&
             (uVar5 = FUN_0002e3c4(uVar12,(int)((ulonglong)uVar14 >> 0x20),8,0), (int)uVar5 < 0)) {
            return uVar5;
          }
          iVar4 = avio_rb32(uVar12);
          uVar14 = avio_rl32(uVar12);
          uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar11 = (int)uVar14;
        } while (iVar11 != 0x444e4549 && (iVar11 != 0 && iVar11 != 0x4c546366));
      }
      uVar5 = avio_seek(uVar12,uVar10,0xfffffff8,0xffffffff,1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (*(int *)(iVar13 + 0x1c) != 0) {
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
      }
      uVar6 = *(uint *)(iVar13 + 0x10);
      iVar4 = *(int *)(iVar13 + 0x14);
      uVar7 = *(uint *)(iVar13 + 0x18);
      *(uint *)(param_2 + 8) = uVar6;
      *(int *)(param_2 + 0xc) = iVar4;
      *(uint *)(param_2 + 0x30) = uVar7;
      *(uint *)(iVar13 + 0x10) = uVar6 + uVar7;
      *(uint *)(iVar13 + 0x14) = iVar4 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
      return uVar5;
    }
  }
  return 0xbebbb1b7;
}
