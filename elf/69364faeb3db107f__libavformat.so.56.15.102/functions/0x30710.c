// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_rl32、av_log、avio_skip、fps，使用字符串 "invalid header: largest frame size greater th…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030710
// 地址：0x30710
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00030710(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  char *local_34;

  puVar13 = *(uint **)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar9 = *(int *)(iVar1 + 8);
  uVar2 = avio_rl32(uVar10);
  *(undefined4 *)(iVar9 + 0x34) = uVar2;
  iVar9 = avio_rl32(uVar10);
  *puVar13 = iVar9 + 8;
  uVar3 = avio_rl32(uVar10);
  *(uint *)(iVar1 + 0x38) = uVar3;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  if (uVar3 < 0xf4241) {
    uVar14 = avio_rl32(uVar10);
    if (*puVar13 < (uint)uVar14) {
      av_log(param_1,0x10,"invalid header: largest frame size greater than file size\n");
    }
    else {
      avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),4,0);
      uVar2 = avio_rl32(uVar10);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar2;
      uVar2 = avio_rl32(uVar10);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c) = uVar2;
      iVar9 = avio_rl32(uVar10);
      iVar4 = avio_rl32(uVar10);
      if (iVar9 == 0 || iVar4 == 0) {
        av_log(param_1,0x10,"invalid header: invalid fps (%u/%u)\n",iVar9,iVar4);
      }
      else {
        avpriv_set_pts_info(iVar1,0x40,iVar4,iVar9);
        iVar9 = *(int *)(iVar1 + 8);
        uVar3 = *(uint *)(iVar9 + 0x34);
        *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar1 + 0x28);
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x2c);
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0x30) = 0x88;
        if ((uVar3 & 0xffffff) == 0x32424b) {
          av_log(param_1,0x18,"Bink 2 video is not implemented\n");
          iVar9 = *(int *)(iVar1 + 8);
          *(undefined4 *)(iVar9 + 0x30) = 0;
        }
        iVar9 = FUN_0009f3ec(iVar9,uVar10,4);
        if (iVar9 < 0) {
          return -0xc;
        }
        uVar14 = avio_rl32(uVar10);
        uVar3 = (uint)uVar14;
        puVar13[1] = uVar3;
        if (uVar3 < 0x101) {
          if ((uVar3 != 0) &&
             (avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),uVar3 << 2,0), puVar13[1] != 0)) {
            uVar3 = 0;
            local_34 = "8";
            do {
              iVar9 = avformat_new_stream(param_1,0);
              if (iVar9 == 0) {
                return -0xc;
              }
              iVar4 = *(int *)(iVar9 + 8);
              uVar3 = uVar3 + 1;
              *(undefined4 *)(iVar4 + 0x34) = 0;
              *(undefined4 *)(iVar4 + 8) = 1;
              uVar2 = avio_rl16(uVar10);
              *(undefined4 *)(*(int *)(iVar9 + 8) + 0x19c) = uVar2;
              avpriv_set_pts_info(iVar9,0x40,1);
              uVar6 = avio_rl16(uVar10);
              iVar4 = *(int *)(iVar9 + 8);
              pcVar8 = local_34;
              if ((uVar6 & 0x1000) != 0) {
                pcVar8 = "";
              }
              *(char **)(iVar4 + 0x30) = pcVar8;
              if ((int)(uVar6 << 0x12) < 0) {
                *(undefined4 *)(iVar4 + 0x1a0) = 2;
                *(undefined8 *)(iVar4 + 0x1c0) = 3;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1a0) = 1;
                *(undefined8 *)(iVar4 + 0x1c0) = 4;
              }
              iVar4 = FUN_0009f3a4(iVar4,4);
              if (iVar4 != 0) {
                return -0xc;
              }
              **(undefined4 **)(*(int *)(iVar9 + 8) + 0x60) =
                   *(undefined4 *)(*(int *)(iVar1 + 8) + 0x34);
            } while (uVar3 < puVar13[1]);
            if (puVar13[1] != 0) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
                uVar2 = avio_rl32(uVar10);
                uVar6 = puVar13[1];
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 4) + 4) = uVar2;
              } while (uVar3 < uVar6);
            }
          }
          uVar3 = avio_rl32(uVar10);
          uVar6 = *(uint *)(iVar1 + 0x38);
          iVar4 = *(int *)(iVar1 + 0x3c);
          iVar9 = iVar4 - (uint)(uVar6 == 0);
          if ((int)(uint)(uVar6 == 0) <= iVar4) {
            uVar12 = 0;
            do {
              uVar5 = 0;
              if (iVar4 + -1 + (uint)(uVar6 != 0) == 0 && uVar6 - 1 == uVar12) {
                uVar6 = *puVar13;
              }
              else {
                uVar6 = avio_rl32();
                uVar5 = uVar3 & 1;
              }
              uVar7 = uVar3 & 0xfffffffe;
              uVar3 = uVar6 & 0xfffffffe;
              uVar11 = uVar12 + 1;
              if (uVar3 <= uVar7) {
                av_log(param_1,0x10,"invalid frame index table\n");
                return -5;
              }
              iVar9 = av_add_index_entry(iVar1,0,uVar7,0,uVar12,0,uVar3 - uVar7,0,uVar5);
              if (iVar9 < 0) {
                return iVar9;
              }
              uVar6 = *(uint *)(iVar1 + 0x38);
              iVar4 = *(int *)(iVar1 + 0x3c);
              iVar9 = -(uint)(uVar11 < uVar6) - iVar4;
              uVar12 = uVar11;
            } while (iVar9 < 0 != (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(uVar11 < uVar6))));
          }
          avio_seek(uVar10,iVar9,**(undefined4 **)(iVar1 + 0x198),
                    (*(undefined4 **)(iVar1 + 0x198))[1],0);
          puVar13[2] = 0xffffffff;
          return 0;
        }
        av_log(param_1,0x10,"invalid header: more than 256 audio tracks (%u)\n",uVar3);
      }
    }
  }
  else {
    av_log(param_1,0x10,"invalid header: more than 1000000 frames\n");
  }
  return -5;
}
