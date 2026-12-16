// 功能：实现 MPEG2_Decode_MPEG2_Intra_Block：解析输入并执行相应处理流程；调用 MPEG2_Get_Luma_DC_dct_diff、MPEG2_Get_Chroma_DC_dct_diff、MPEG2_Show_Bits、puts、MPEG2_Flush_Buffer，使用字符串 "invalid Huffman code in MPEG2_Decode_MPEG2_In…"，并访问全局量 LAB_000123ec，根据条件分支处理。
// 名称：MPEG2_Decode_MPEG2_Intra_Block
// 地址：0x122c4
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Decode_MPEG2_Intra_Block(int *param_1,uint param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;

  if ((int)param_2 < 4) {
    iVar2 = MPEG2_Get_Luma_DC_dct_diff();
    piVar7 = param_1 + 0x3aa;
    iVar2 = iVar2 + *param_3;
    *param_3 = iVar2;
  }
  else {
    if (param_1[0x165] == 1) {
      piVar7 = param_1 + 0x3aa;
    }
    else {
      piVar7 = param_1 + 0x42a;
    }
    if ((param_2 & 1) == 0) {
      iVar2 = MPEG2_Get_Chroma_DC_dct_diff(param_1);
      iVar2 = iVar2 + param_3[1];
      param_3[1] = iVar2;
    }
    else {
      iVar2 = MPEG2_Get_Chroma_DC_dct_diff(param_1);
      iVar2 = iVar2 + param_3[2];
      param_3[2] = iVar2;
    }
  }
  if (*param_1 != 0) {
    return;
  }
  iVar6 = 1;
  *(short *)(param_1 + param_2 * 0x20 + 0x4b4) = (short)(iVar2 << (3U - param_1[0x17b] & 0xff));
  do {
    uVar3 = MPEG2_Show_Bits(param_1,0x10);
    if (uVar3 < 0x4000) {
      if (uVar3 < 0x400) {
        if (uVar3 < 0x200) {
          if (uVar3 < 0x100) {
            if (uVar3 < 0x80) {
              if (uVar3 < 0x40) {
                if (uVar3 < 0x20) {
                  if (uVar3 < 0x10) {
                    if (MPEG2_Quiet_Flag == 0) {
                      puts("invalid Huffman code in MPEG2_Decode_MPEG2_Intra_Block()");
                    }
                    goto LAB_000123ec;
                  }
                  pbVar5 = DCTtab6 + (uVar3 - 0x10) * 3;
                }
                else {
                  pbVar5 = DCTtab5 + ((uVar3 >> 1) - 0x10) * 3;
                }
              }
              else {
                pbVar5 = DCTtab4 + ((uVar3 >> 2) - 0x10) * 3;
              }
            }
            else {
              pbVar5 = DCTtab3 + ((uVar3 >> 3) - 0x10) * 3;
            }
          }
          else {
            pbVar5 = DCTtab2 + ((uVar3 >> 4) - 0x10) * 3;
          }
        }
        else {
          if (param_1[0x180] == 0) {
            iVar2 = 300;
          }
          else {
            iVar2 = 0x104;
          }
          pbVar5 = (byte *)(*(int *)((int)&__DT_PLTGOT + iVar2) + ((uVar3 >> 6) - 8) * 3);
        }
      }
      else {
        if (param_1[0x180] != 0) goto LAB_0001231a;
        iVar2 = 0x138;
LAB_0001231c:
        pbVar5 = (byte *)(*(int *)((int)&__DT_PLTGOT + iVar2) + ((uVar3 >> 8) - 4) * 3);
      }
    }
    else {
      if (param_1[0x180] != 0) {
LAB_0001231a:
        iVar2 = 0x11c;
        goto LAB_0001231c;
      }
      pbVar5 = DCTtabnext + ((uVar3 >> 0xc) - 4) * 3;
    }
    MPEG2_Flush_Buffer(param_1,pbVar5[2]);
    uVar3 = (uint)*pbVar5;
    if (uVar3 == 0x40) {
      return;
    }
    if (uVar3 == 0x41) {
      iVar2 = MPEG2_Get_Bits(param_1,6);
      iVar2 = iVar6 + iVar2;
      uVar4 = MPEG2_Get_Bits(param_1,0xc);
      if ((uVar4 & 0x7ff) == 0) {
        if (MPEG2_Quiet_Flag == 0) {
          puts("invalid escape in MPEG2_Decode_MPEG2_Intra_Block()");
        }
        goto LAB_000123ec;
      }
      if ((int)uVar4 < 0x800) {
        iVar6 = 0;
      }
      else {
        uVar4 = 0x1000 - uVar4;
        iVar6 = 1;
      }
    }
    else {
      uVar4 = (uint)pbVar5[1];
      iVar2 = iVar6 + uVar3;
      iVar6 = MPEG2_Get_Bits(param_1,1);
    }
    if (0x3f < iVar2) {
      if (MPEG2_Quiet_Flag == 0) {
        fwrite("DCT coeff index (i) out of bounds (intra2)\n",1,0x2b,stderr);
      }
LAB_000123ec:
      *param_1 = 1;
      return;
    }
    sVar1 = (short)((int)(piVar7[(byte)(&MPEG2_scan)[iVar2 + param_1[0x4b0] * 0x40]] *
                         param_1[0x4b2] * uVar4) >> 4);
    if (iVar6 != 0) {
      sVar1 = -sVar1;
    }
    iVar6 = iVar2 + 1;
    *(short *)((int)param_1 +
              (uint)(byte)(&MPEG2_scan)[iVar2 + param_1[0x4b0] * 0x40] * 2 + param_2 * 0x80 + 0x12d0
              ) = sVar1;
  } while( true );
}
