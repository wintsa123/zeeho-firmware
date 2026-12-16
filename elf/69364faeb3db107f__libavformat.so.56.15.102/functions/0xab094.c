// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、SBORROW4、avio_read、FUN_000aaf40、av_log，使用字符串 "Invalid block header. "，并访问全局量 DAT_000cd5f4，按多分支选择处理路径。
// 名称：FUN_000ab094
// 地址：0xab094
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000ab094(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint local_40;
  undefined4 local_3c;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar12 = avio_seek(param_2,param_2,0,0,1);
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = *(uint *)(iVar5 + 0x68);
  iVar8 = *(int *)(iVar5 + 0x6c);
  *(undefined8 *)(iVar5 + 0x60) = uVar12;
  bVar11 = (uint)uVar12 < uVar7;
  bVar11 = (int)((iVar1 - iVar8) - (uint)bVar11) < 0 ==
           (SBORROW4(iVar1,iVar8) != SBORROW4(iVar1 - iVar8,(uint)bVar11));
  bVar6 = bVar11 && (uVar7 != 0 || iVar8 != 0);
  if (!bVar11 || uVar7 == 0 && iVar8 == 0) {
    iVar1 = avio_read(param_2,iVar5,0x20);
    if (iVar1 == 0x20) {
      iVar1 = FUN_000aaf40(iVar5 + 0x20,iVar5);
      if (iVar1 < 0) {
        av_log(param_1,0x10,"Invalid block header.\n");
        return iVar1;
      }
      if (0xe < *(ushort *)(iVar5 + 0x24) - 0x402) {
        av_log(param_1,0x10,"Unsupported version %03X\n");
        return -0x45574150;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        uVar7 = *(uint *)(iVar5 + 0x34);
        iVar1 = ((uVar7 & 3) + 1) * 8;
        iVar8 = *(int *)(&DAT_000cd5f4 + ((uVar7 & 0x7ffffff) >> 0x17) * 4);
        if ((uVar7 & 4) == 0) {
          local_40 = 2;
          local_3c = 3;
        }
        else {
          local_40 = 1;
          local_3c = 4;
        }
        if ((*(int *)(iVar5 + 0x3c) == 0) || (*(int *)(iVar5 + 0x40) == 0)) {
          local_40 = *(uint *)(iVar5 + 0x48);
          local_3c = *(undefined4 *)(iVar5 + 0x50);
          *(undefined4 *)(iVar5 + 0x54) = 1;
          bVar6 = local_40 == 0;
        }
        else {
          *(undefined4 *)(iVar5 + 0x54) = 0;
        }
        if (iVar8 == -1) {
          bVar6 = true;
        }
        if ((bVar6) && (*(int *)(iVar5 + 0x58) == 0)) {
          lVar13 = avio_seek(param_2,*(int *)(iVar5 + 0x3c),0,0,1);
          uVar12 = CONCAT44((int)((ulonglong)lVar13 >> 0x20),iVar8);
          lVar13 = lVar13 + (ulonglong)*(uint *)(iVar5 + 0x20);
          uVar9 = (uint)lVar13;
          iVar10 = (int)((ulonglong)lVar13 >> 0x20);
          if (*(int *)(param_2 + 0x58) == 0) {
            av_log(param_1,0x10,"Cannot determine additional parameters\n");
            return -0x41444e49;
          }
          while( true ) {
            iVar8 = (int)uVar12;
            uVar12 = avio_seek(param_2,(int)((ulonglong)uVar12 >> 0x20),0,0,1);
            iVar4 = (int)((ulonglong)uVar12 >> 0x20);
            bVar11 = (uint)uVar12 < uVar9;
            if ((int)((iVar4 - iVar10) - (uint)bVar11) < 0 ==
                (SBORROW4(iVar4,iVar10) != SBORROW4(iVar4 - iVar10,(uint)bVar11))) break;
            uVar12 = avio_feof(param_2);
            iVar4 = (int)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 != 0) break;
            uVar2 = avio_r8(param_2);
            if ((int)(uVar2 << 0x18) < 0) {
              uVar12 = avio_rl24();
            }
            else {
              uVar12 = avio_r8(param_2);
            }
            iVar4 = (int)uVar12 * 2;
            if ((uVar2 & 0x40) != 0) {
              iVar4 = iVar4 + -1;
            }
            if ((uVar2 & 0x3f) == 0xd) {
              if (iVar4 < 2) {
                av_log(param_1,0x10,"Insufficient channel information\n");
                return -0x41444e49;
              }
              uVar12 = avio_r8(param_2);
              local_40 = (uint)uVar12;
              switch(iVar4) {
              case 2:
                uVar14 = avio_r8(param_2);
                uVar12 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar8);
                local_3c = (undefined4)uVar14;
                break;
              case 3:
                uVar14 = avio_rl16(param_2);
                uVar12 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar8);
                local_3c = (undefined4)uVar14;
                break;
              case 4:
                uVar14 = avio_rl24(param_2);
                uVar12 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar8);
                local_3c = (undefined4)uVar14;
                break;
              case 5:
                uVar14 = avio_rl32(param_2);
                uVar12 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar8);
                local_3c = (undefined4)uVar14;
                break;
              default:
                av_log(param_1,0x10,"Invalid channel info size %d\n",iVar4);
                return -0x41444e49;
              case 7:
                avio_skip(param_2,(int)((ulonglong)uVar12 >> 0x20),1,0);
                uVar3 = avio_r8(param_2);
                local_40 = local_40 | (uVar3 & 0xf) << 8;
                uVar14 = avio_rl24(param_2);
                uVar12 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar8);
                local_3c = (undefined4)uVar14;
              }
            }
            else if ((uVar2 & 0x3f) == 0x27) {
              uVar12 = avio_rl24(param_2);
            }
            else {
              avio_skip(param_2,(int)((ulonglong)uVar12 >> 0x20),iVar4,iVar4 >> 0x1f);
              uVar12 = CONCAT44(extraout_r1,iVar8);
            }
            if ((uVar2 & 0x40) != 0) {
              avio_skip(param_2,(int)((ulonglong)uVar12 >> 0x20),1,0);
              uVar12 = CONCAT44(extraout_r1_00,(int)uVar12);
            }
          }
          if (iVar8 == -1) {
            av_log(param_1,0x10,"Cannot determine custom sampling rate\n");
            return -0x41444e49;
          }
          avio_seek(param_2,iVar4,uVar9 - *(uint *)(iVar5 + 0x20),
                    iVar10 - (uint)(uVar9 < *(uint *)(iVar5 + 0x20)),0);
        }
        if (*(int *)(iVar5 + 0x4c) == 0) {
          *(int *)(iVar5 + 0x4c) = iVar1;
        }
        if (*(int *)(iVar5 + 0x48) == 0) {
          *(uint *)(iVar5 + 0x48) = local_40;
        }
        if (*(int *)(iVar5 + 0x50) == 0) {
          *(undefined4 *)(iVar5 + 0x50) = local_3c;
        }
        iVar10 = *(int *)(iVar5 + 0x44);
        if (*(int *)(iVar5 + 0x44) == 0) {
          *(int *)(iVar5 + 0x44) = iVar8;
          iVar10 = iVar8;
        }
        if (uVar7 != 0) {
          if (*(int *)(iVar5 + 0x4c) != iVar1) {
            av_log(param_1,0x10,"Bits per sample differ, this block: %i, header block: %i\n",iVar1,
                   *(int *)(iVar5 + 0x4c));
            return -0x41444e49;
          }
          if ((*(int *)(iVar5 + 0x54) == 0) && (*(uint *)(iVar5 + 0x48) != local_40)) {
            av_log(param_1,0x10,"Channels differ, this block: %i, header block: %i\n",local_40,
                   *(uint *)(iVar5 + 0x48));
            return -0x41444e49;
          }
          if (iVar8 == -1) {
            return 0;
          }
          if (iVar8 == iVar10) {
            return 0;
          }
          av_log(param_1,0x10,"Sampling rate differ, this block: %i, header block: %i\n",iVar8,
                 iVar10);
          return -0x41444e49;
        }
      }
      return 0;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return -0x20464f45;
}
