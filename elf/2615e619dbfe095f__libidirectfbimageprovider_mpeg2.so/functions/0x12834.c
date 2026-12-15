// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 MPEG2_next_start_code、MPEG2_Show_Bits、MPEG2_Flush_Buffer32、MPEG2_Get_Bits、MPEG2_marker_bit，使用字符串 "sequence_extension"，并访问全局量 DAT_000163f0，按多分支选择处理路径。
// 名称：FUN_00012834
// 地址：0x12834
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_00012834(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint in_fpscr;
  double dVar11;

  MPEG2_next_start_code();
  do {
    iVar1 = MPEG2_Show_Bits(param_1,0x20);
    if (iVar1 == 0x1b5) {
      MPEG2_Flush_Buffer32(param_1);
      iVar1 = MPEG2_Get_Bits(param_1,4);
      switch(iVar1) {
      case 1:
        *(undefined4 *)(param_1 + 0x12b8) = 1;
        uVar2 = MPEG2_Get_Bits(param_1,8);
        *(undefined4 *)(param_1 + 0x58c) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x590) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,2);
        *(undefined4 *)(param_1 + 0x594) = uVar2;
        iVar1 = MPEG2_Get_Bits(param_1,2);
        iVar3 = MPEG2_Get_Bits(param_1,2);
        iVar4 = MPEG2_Get_Bits(param_1,0xc);
        MPEG2_marker_bit(param_1,"sequence_extension");
        iVar5 = MPEG2_Get_Bits(param_1,8);
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x598) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,2);
        *(undefined4 *)(param_1 + 0x59c) = uVar2;
        iVar6 = MPEG2_Get_Bits(param_1,5);
        *(int *)(param_1 + 0x5a0) = iVar6;
        uVar2 = FUN_00015ce0(*(int *)(param_1 + 0x59c) + 1,iVar6 + 1);
        uVar7 = *(uint *)(param_1 + 0x58c);
        dVar11 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        *(double *)(param_1 + 0x570) =
             dVar11 * *(double *)(&DAT_000163f0 + *(int *)(param_1 + 0x57c) * 8);
        if ((int)(uVar7 << 0x18) < 0) {
          if ((uVar7 & 0xf) == 5) {
            *(undefined4 *)(param_1 + 0x550) = 0x85;
            *(undefined4 *)(param_1 + 0x554) = 8;
          }
        }
        else {
          *(int *)(param_1 + 0x550) = (int)uVar7 >> 4;
          *(uint *)(param_1 + 0x554) = uVar7 & 0xf;
        }
        iVar4 = *(int *)(param_1 + 0x580) + iVar4 * 0x40000;
        *(int *)(param_1 + 0x580) = iVar4;
        dVar11 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        *(uint *)(param_1 + 0x558) = *(uint *)(param_1 + 0x558) & 0xfff | iVar1 << 0xc;
        *(uint *)(param_1 + 0x55c) = *(uint *)(param_1 + 0x55c) & 0xfff | iVar3 << 0xc;
        *(double *)(param_1 + 0x568) = dVar11 * 400.0;
        *(int *)(param_1 + 0x584) = *(int *)(param_1 + 0x584) + iVar5 * 0x400;
        break;
      case 2:
        uVar2 = MPEG2_Get_Bits(param_1,3);
        *(undefined4 *)(param_1 + 0x5a4) = uVar2;
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x5a8) = iVar1;
        if (iVar1 != 0) {
          uVar2 = MPEG2_Get_Bits(param_1,8);
          *(undefined4 *)(param_1 + 0x5ac) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,8);
          *(undefined4 *)(param_1 + 0x5b0) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,8);
          *(undefined4 *)(param_1 + 0x5b4) = uVar2;
        }
        uVar2 = MPEG2_Get_Bits(param_1,0xe);
        *(undefined4 *)(param_1 + 0x5b8) = uVar2;
        MPEG2_marker_bit(param_1,"sequence_display_extension");
        uVar2 = MPEG2_Get_Bits(param_1,0xe);
        *(undefined4 *)(param_1 + 0x5bc) = uVar2;
        break;
      case 3:
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12a8) = iVar1;
        if (iVar1 != 0) {
          pbVar10 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar2 = MPEG2_Get_Bits(param_1,8);
            pbVar10 = pbVar10 + 1;
            iVar1 = param_1 + (uint)*pbVar10 * 4;
            *(undefined4 *)(iVar1 + 0xea8) = uVar2;
            *(undefined4 *)(iVar1 + 0x10a8) = uVar2;
          } while (pbVar10 != &UNK_00016f6f);
        }
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12ac) = iVar1;
        if (iVar1 != 0) {
          pbVar10 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar2 = MPEG2_Get_Bits(param_1,8);
            pbVar10 = pbVar10 + 1;
            iVar1 = param_1 + (uint)*pbVar10 * 4;
            *(undefined4 *)(iVar1 + 0xfa8) = uVar2;
            *(undefined4 *)(iVar1 + 0x11a8) = uVar2;
          } while (pbVar10 != &UNK_00016f6f);
        }
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12b0) = iVar1;
        if (iVar1 != 0) {
          pbVar10 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar2 = MPEG2_Get_Bits(param_1,8);
            pbVar10 = pbVar10 + 1;
            *(undefined4 *)(param_1 + (*pbVar10 + 0x42a) * 4) = uVar2;
          } while (pbVar10 != &UNK_00016f6f);
        }
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12b4) = iVar1;
        if (iVar1 != 0) {
          pbVar10 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar2 = MPEG2_Get_Bits(param_1,8);
            pbVar10 = pbVar10 + 1;
            *(undefined4 *)(param_1 + (*pbVar10 + 0x46a) * 4) = uVar2;
          } while (pbVar10 != &UNK_00016f6f);
        }
        break;
      case 4:
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x640) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,8);
        *(undefined4 *)(param_1 + 0x644) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x648) = uVar2;
        MPEG2_Get_Bits(param_1,7);
        MPEG2_marker_bit(param_1,"copyright_extension(), first marker bit");
        uVar2 = MPEG2_Get_Bits(param_1,0x14);
        *(undefined4 *)(param_1 + 0x64c) = uVar2;
        MPEG2_marker_bit(param_1,"copyright_extension(), second marker bit");
        uVar2 = MPEG2_Get_Bits(param_1,0x16);
        *(undefined4 *)(param_1 + 0x650) = uVar2;
        MPEG2_marker_bit(param_1,"copyright_extension(), third marker bit");
        uVar2 = MPEG2_Get_Bits(param_1,0x16);
        *(undefined4 *)(param_1 + 0x654) = uVar2;
        break;
      case 5:
        MPEG2_Error(param_1,"scalability not implemented\n");
        break;
      default:
        fprintf(stderr,"reserved extension start code ID %d\n",iVar1);
        break;
      case 7:
        if (*(int *)(param_1 + 0x590) == 0) {
          if (*(int *)(param_1 + 0x5f0) != 3) goto LAB_00012cfc;
          iVar1 = 3;
          if (*(int *)(param_1 + 0x604) == 0) {
            iVar1 = 2;
          }
        }
        else {
          if (*(int *)(param_1 + 0x604) == 0) {
LAB_00012cfc:
            uVar2 = MPEG2_Get_Bits(param_1,0x10);
            *(undefined4 *)(param_1 + 0x628) = uVar2;
            MPEG2_marker_bit(param_1,"picture_display_extension, first marker bit");
            uVar2 = MPEG2_Get_Bits(param_1,0x10);
            *(undefined4 *)(param_1 + 0x634) = uVar2;
            MPEG2_marker_bit(param_1,"picture_display_extension, second marker bit");
            break;
          }
          if (*(int *)(param_1 + 0x5f4) == 0) {
            iVar1 = 2;
          }
          else {
            iVar1 = 3;
          }
        }
        puVar8 = (undefined4 *)(param_1 + 0x628);
        do {
          uVar2 = MPEG2_Get_Bits(param_1,0x10);
          puVar9 = puVar8 + 1;
          *puVar8 = uVar2;
          MPEG2_marker_bit(param_1,"picture_display_extension, first marker bit");
          uVar2 = MPEG2_Get_Bits(param_1,0x10);
          puVar8[3] = uVar2;
          MPEG2_marker_bit(param_1,"picture_display_extension, second marker bit");
          puVar8 = puVar9;
        } while (puVar9 != (undefined4 *)(param_1 + 0x628) + iVar1);
        break;
      case 8:
        uVar2 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x5dc) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x5e0) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x5e4) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x5e8) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,2);
        *(undefined4 *)(param_1 + 0x5ec) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,2);
        *(undefined4 *)(param_1 + 0x5f0) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x5f4) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x5f8) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x5fc) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x12bc) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x600) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x12c0) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x604) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x608) = uVar2;
        uVar2 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x60c) = uVar2;
        iVar1 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x610) = iVar1;
        if (iVar1 != 0) {
          uVar2 = MPEG2_Get_Bits(param_1,1);
          *(undefined4 *)(param_1 + 0x614) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,3);
          *(undefined4 *)(param_1 + 0x618) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,1);
          *(undefined4 *)(param_1 + 0x61c) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,7);
          *(undefined4 *)(param_1 + 0x620) = uVar2;
          uVar2 = MPEG2_Get_Bits(param_1,8);
          *(undefined4 *)(param_1 + 0x624) = uVar2;
        }
        break;
      case 9:
        MPEG2_Error(param_1,"picture spatial scalable extension not supported\n");
        break;
      case 10:
        MPEG2_Error(param_1,"temporal scalability not supported\n");
      }
    }
    else {
      if (iVar1 != 0x1b2) {
        return;
      }
      MPEG2_Flush_Buffer32(param_1);
    }
    MPEG2_next_start_code(param_1);
  } while( true );
}
