// 功能：实现 MPEG2_Decode_MPEG1_Intra_Block：解析输入并执行相应处理流程；调用 MPEG2_Get_Luma_DC_dct_diff、MPEG2_Get_Chroma_DC_dct_diff、MPEG2_Show_Bits、puts、MPEG2_Flush_Buffer，使用字符串 "invalid Huffman code in MPEG2_Decode_MPEG1_In…"，并访问全局量 LAB_00011f8a，根据条件分支处理。
// 名称：MPEG2_Decode_MPEG1_Intra_Block
// 地址：0x11e4c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Decode_MPEG1_Intra_Block(int *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;

  iVar8 = param_2 * 0x80 + 0x12d0;
  if (param_2 < 4) {
    iVar2 = MPEG2_Get_Luma_DC_dct_diff();
    iVar6 = *param_3;
    *param_3 = iVar2 + iVar6;
    *(short *)(param_1 + param_2 * 0x20 + 0x4b4) = (short)(iVar2 + iVar6) * 8;
  }
  else {
    if (param_2 == 4) {
      iVar2 = MPEG2_Get_Chroma_DC_dct_diff();
      iVar7 = param_3[1];
      param_3[1] = iVar2 + iVar7;
      iVar6 = *param_1;
      *(short *)(param_1 + 0x534) = (short)(iVar2 + iVar7) * 8;
      goto joined_r0x00011e80;
    }
    iVar2 = MPEG2_Get_Chroma_DC_dct_diff();
    iVar6 = param_3[2];
    param_3[2] = iVar2 + iVar6;
    *(short *)(param_1 + param_2 * 0x20 + 0x4b4) = (short)(iVar2 + iVar6) * 8;
  }
  iVar6 = *param_1;
joined_r0x00011e80:
  if ((iVar6 != 0) || (param_1[0x171] == 4)) {
    return;
  }
  iVar2 = 1;
  while( true ) {
    uVar4 = MPEG2_Show_Bits(param_1,0x10);
    if (uVar4 < 0x4000) {
      if (uVar4 < 0x400) {
        if (uVar4 < 0x200) {
          if (uVar4 < 0x100) {
            if (uVar4 < 0x80) {
              if (uVar4 < 0x40) {
                if (uVar4 < 0x20) {
                  if (uVar4 < 0x10) {
                    if (MPEG2_Quiet_Flag == 0) {
                      puts("invalid Huffman code in MPEG2_Decode_MPEG1_Intra_Block()");
                    }
                    goto LAB_00011f8a;
                  }
                  pbVar10 = DCTtab6 + (uVar4 - 0x10) * 3;
                }
                else {
                  pbVar10 = DCTtab5 + ((uVar4 >> 1) - 0x10) * 3;
                }
              }
              else {
                pbVar10 = DCTtab4 + ((uVar4 >> 2) - 0x10) * 3;
              }
            }
            else {
              pbVar10 = DCTtab3 + ((uVar4 >> 3) - 0x10) * 3;
            }
          }
          else {
            pbVar10 = DCTtab2 + ((uVar4 >> 4) - 0x10) * 3;
          }
        }
        else {
          pbVar10 = DCTtab1 + ((uVar4 >> 6) - 8) * 3;
        }
      }
      else {
        pbVar10 = DCTtab0 + ((uVar4 >> 8) - 4) * 3;
      }
    }
    else {
      pbVar10 = DCTtabnext + ((uVar4 >> 0xc) - 4) * 3;
    }
    MPEG2_Flush_Buffer(param_1,pbVar10[2]);
    uVar4 = (uint)*pbVar10;
    if (uVar4 == 0x40) {
      return;
    }
    if (uVar4 == 0x41) {
      uVar4 = MPEG2_Get_Bits(param_1,6);
      uVar9 = MPEG2_Get_Bits(param_1,8);
      if (uVar9 == 0) {
        uVar9 = MPEG2_Get_Bits(param_1,8);
      }
      else if (uVar9 == 0x80) {
        iVar6 = MPEG2_Get_Bits(param_1,8);
        uVar9 = iVar6 - 0x100;
      }
      else if (0x80 < (int)uVar9) {
        uVar9 = uVar9 - 0x100;
      }
      uVar3 = uVar9 >> 0x1f;
      if ((int)uVar9 < 0) {
        uVar9 = -uVar9;
      }
    }
    else {
      uVar9 = (uint)pbVar10[1];
      uVar3 = MPEG2_Get_Bits(param_1,1);
    }
    iVar2 = iVar2 + uVar4;
    if (0x3f < iVar2) break;
    uVar4 = (uint)(byte)(&MPEG2_scan)[iVar2];
    iVar6 = (int)(param_1[uVar4 + 0x3aa] * param_1[0x4b2] * uVar9) >> 3;
    if (iVar6 == 0) {
      sVar5 = 0;
      uVar1 = 0;
      if (uVar3 == 0) goto LAB_00011f02;
LAB_00011f48:
      *(short *)((int)param_1 + uVar4 * 2 + iVar8) = sVar5;
    }
    else {
      uVar9 = iVar6 - 1U | 1;
      if (uVar3 != 0) {
        if ((int)uVar9 < 0x801) {
          sVar5 = -(short)uVar9;
        }
        else {
          sVar5 = -0x800;
        }
        goto LAB_00011f48;
      }
      if (0x7fe < (int)uVar9) {
        uVar9 = 0x7ff;
      }
      uVar1 = (undefined2)uVar9;
LAB_00011f02:
      *(undefined2 *)((int)param_1 + uVar4 * 2 + iVar8) = uVar1;
    }
    iVar2 = iVar2 + 1;
  }
  if (MPEG2_Quiet_Flag == 0) {
    fwrite("DCT coeff index (i) out of bounds (intra)\n",1,0x2a,stderr);
  }
LAB_00011f8a:
  *param_1 = 1;
  return;
}
